#include <stdio.h>
#include "emprunts.h"

void emprunter_livre(adherent_t* adherents, int n_adhr, livre_t* livres, int n_livres) {
    int num_livre, num_adherent;

    printf("Numero du livre a emprunter : ");
    scanf("%d", &num_livre);

    printf("Numero de l'adherent : ");
    scanf("%d", &num_adherent);

    livre_t* livre_trouve = NULL;
    for (int i = 0; i < n_livres; i++) {
        if (livres[i].num == num_livre) {
            livre_trouve = &livres[i];
            break;
        }
    }

    adherent_t* adherent_trouve = NULL;
    for (int i = 0; i < n_adhr; i++) {
        if (adherents[i].num == num_adherent) {
            adherent_trouve = &adherents[i];
            break;
        }
    }

    if (livre_trouve == NULL) {
        printf("Livre introuvable.\n");
        return;
    }
    if (adherent_trouve == NULL) {
        printf("Adherent introuvable.\n");
        return;
    }
    if (livre_trouve->emprunteur != -1) {
        printf("Ce livre est deja emprunte.\n");
        return;
    }

    livre_trouve->emprunteur = num_adherent;
    adherent_trouve->nb_emprunts++;
    printf("Emprunt enregistre avec succes.\n");
}

void rendre_livre(adherent_t* adherents, int n_adhr, livre_t* livres, int n_livres) {
    int num_livre;
    printf("Numero du livre a rendre : ");
    scanf("%d", &num_livre);

    livre_t* livre_trouve = NULL;
    for (int i = 0; i < n_livres; i++) {
        if (livres[i].num == num_livre) {
            livre_trouve = &livres[i];
            break;
        }
    }

    if (livre_trouve == NULL) {
        printf("Livre introuvable.\n");
        return;
    }
    if (livre_trouve->emprunteur == -1) {
        printf("Ce livre n'est pas emprunte.\n");
        return;
    }

    for (int i = 0; i < n_adhr; i++) {
        if (adherents[i].num == livre_trouve->emprunteur) {
            adherents[i].nb_emprunts--;
            break;
        }
    }

    livre_trouve->emprunteur = -1;
    printf("Livre rendu avec succes.\n");
}

void afficher_livres_empruntes(const livre_t* livres, int n_livres) {
    int trouve = 0;
    for (int i = 0; i < n_livres; i++) {
        if (livres[i].emprunteur != -1) {
            afficher_livre(&livres[i]);
            trouve = 1;
        }
    }
    if (!trouve) {
        printf("Aucun livre emprunte actuellement.\n");
    }
}

void afficher_emprunteurs(const adherent_t* adherents, int n_adhr, const livre_t* livres, int n_livres) {
    int trouve = 0;
    for (int i = 0; i < n_adhr; i++) {
        if (adherents[i].nb_emprunts > 0) {
            afficher_adhr(&adherents[i]);
            trouve = 1;
        }
    }
    if (!trouve) {
        printf("Aucun emprunteur actuellement.\n");
    }
    (void)livres;
    (void)n_livres;
}

void gestion_emprunts(adherent_t* adherents, int n_adhr, livre_t* livres, int n_livres) {
    int choix;

    do {
        printf("\n--- Gestion des emprunts ---\n");
        printf("1. Emprunter un livre\n");
        printf("2. Afficher les livres empruntes\n");
        printf("3. Rendre un livre\n");
        printf("4. Afficher les emprunteurs\n");
        printf("5. Retour au menu principal\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: emprunter_livre(adherents, n_adhr, livres, n_livres); break;
            case 2: afficher_livres_empruntes(livres, n_livres); break;
            case 3: rendre_livre(adherents, n_adhr, livres, n_livres); break;
            case 4: afficher_emprunteurs(adherents, n_adhr, livres, n_livres); break;
            case 5: printf("Retour au menu principal.\n"); break;
            default: printf("Choix invalide.\n");
        }
    } while (choix != 5);
}