#include <stdio.h>
#include <string.h>
#include "fichiers.h"

FILE* f_adherents;
FILE* f_livres;

static char nom_fichier_adherents[256];
static char nom_fichier_livres[256];

int ouvrir_fichiers(const char* nom_adherents, const char* nom_livres) {
    strncpy(nom_fichier_adherents, nom_adherents, sizeof(nom_fichier_adherents) - 1);
    nom_fichier_adherents[sizeof(nom_fichier_adherents) - 1] = '\0';

    strncpy(nom_fichier_livres, nom_livres, sizeof(nom_fichier_livres) - 1);
    nom_fichier_livres[sizeof(nom_fichier_livres) - 1] = '\0';

    f_adherents = fopen(nom_adherents, "r+b");
    if (f_adherents == NULL) {
        f_adherents = fopen(nom_adherents, "w+b");
        if (f_adherents == NULL) {
            printf("Erreur : impossible d'ouvrir le fichier des adherents.\n");
            return 0;
        }
    }

    f_livres = fopen(nom_livres, "r+b");
    if (f_livres == NULL) {
        f_livres = fopen(nom_livres, "w+b");
        if (f_livres == NULL) {
            printf("Erreur : impossible d'ouvrir le fichier des livres.\n");
            fclose(f_adherents);
            return 0;
        }
    }

    return 1;
}

int charger_adherents(adherent_t* adherents) {
    int i = 0;
    rewind(f_adherents);

    while (i < MAX_ADHR && fread(&adherents[i], sizeof(adherent_t), 1, f_adherents) == 1) {
        i++;
    }
    return i;
}

int charger_livres(livre_t* livres) {
    int i = 0;
    rewind(f_livres);

    while (i < MAX_LIVRES && fread(&livres[i], sizeof(livre_t), 1, f_livres) == 1) {
        i++;
    }
    return i;
}

void fin_prog(adherent_t* adhr, int n_adhr, livre_t* livres, int n_livres) {


    fclose(f_adherents);
    f_adherents = fopen(nom_fichier_adherents, "wb");
    if (f_adherents != NULL) {
        size_t ecrits = fwrite(adhr, sizeof(adherent_t), n_adhr, f_adherents);
        if ((int)ecrits != n_adhr) {
            printf("Attention : erreur lors de l'ecriture des adherents.\n");
        }
        fclose(f_adherents);
    } else {
        printf("Attention : impossible de sauvegarder les adherents.\n");
    }

    fclose(f_livres);
    f_livres = fopen(nom_fichier_livres, "wb");
    if (f_livres != NULL) {
        size_t ecrits = fwrite(livres, sizeof(livre_t), n_livres, f_livres);
        if ((int)ecrits != n_livres) {
            printf("Attention : erreur lors de l'ecriture des livres.\n");
        }
        fclose(f_livres);
    } else {
        printf("Attention : impossible de sauvegarder les livres.\n");
    }

    printf("Donnees sauvegardees. Fichiers fermes.\n");
    printf("Merci d'avoir utilise le programme !\n");
}