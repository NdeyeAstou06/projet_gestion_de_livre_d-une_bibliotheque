#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "adherents.h"
#include "utils.h"


void saisir_adhr(adherent_t* a) {
	
	printf(" entrer le prenom de l'adherent: \n");
	scanf("%99s", a->prenom);
    printf(" entrer le nom de l'adherent: \n");
    scanf("%49s", a->nom);

    printf(" entrer le code postal : \n");
    scanf("%d", &a->adresse.cp);

    printf("entrer la ville : \n");
    scanf("%49s", a->adresse.ville);

    printf("Rue : \n");
    scanf("%49s", a->adresse.rue);

    a->nb_emprunts = 0;
}

void afficher_adhr(const adherent_t* a) {
    printf("N°%d |%s | %s | %d %s, %s | Emprunts d'un livre : %d\n",
           a->num, a->prenom, a->nom, a->adresse.cp, a->adresse.ville,
           a->adresse.rue, a->nb_emprunts);
}


void ajouter_adhr(adherent_t* adherents, int* n_adhr) {
    if (*n_adhr >= MAX_ADHR) {
        printf("Alerte! il n'y a plus d'espace !\n");
        return;
    }

    adherent_t* nouveau = &adherents[*n_adhr];
    nouveau->num = generer_numero_adherent(adherents, *n_adhr);
    saisir_adhr(nouveau);

    (*n_adhr)++;
    printf("Un Adherent a ete ajoute! (num %d).\n", nouveau->num);
}

void modifier_adhr(adherent_t* adherents, int n_adhr) {
    int num, i;
    printf("Entrer le numero de l'adherent a modifier : \n");
    scanf("%d", &num);

    for (i = 0; i < n_adhr; i++) {
        if (adherents[i].num == num) {
            printf("Entrer les nouvelles informations :\n");
            saisir_adhr(&adherents[i]);
            printf("Adherent modifie avec succes.\n");
            return;
        }
    }
    printf("Adherent introuvable.\n");
}

void supprimer_adhr(adherent_t* adherents, int* n_adhr) {
    int num, i, j;
    printf("Numero de l'adherent a supprimer : ");
    scanf("%d", &num);

    for ( i = 0; i < *n_adhr; i++) {
        if (adherents[i].num == num) {
            for (j = i; j < *n_adhr - 1; j++) {
                adherents[j] = adherents[j + 1];
            }
            (*n_adhr)--;
            printf("Adherent supprime avec succes.\n");
            return;
        }
    }
    printf("Adherent introuvable.\n");
}



void afficher_trie_adhr(adherent_t* adherents, int n_adhr) {
    qsort(adherents, n_adhr, sizeof(adherent_t), comparer_par_num);
    int i;

    for (i = 0; i < n_adhr; i++) {
        afficher_adhr(&adherents[i]);
    }
}

void rechercher_adhr_nom(const adherent_t* adherents, int n_adhr) {
    char nom_adhr[50];
    int i;
    printf("Entrer le nom a rechercher : ");
    scanf("%49s", nom_adhr );

    for (i = 0; i < n_adhr; i++) {
        if (strcmp(adherents[i].nom, nom_adhr) == 0) {
            afficher_adhr(&adherents[i]);
            return;
        }
    }
    printf("Aucun adherent trouve avec ce nom.\n");
}

void gestion_adhr(adherent_t* adherents, int* n_adhr, livre_t* livres, int* n_livres) {
    int choix;

    do {
        printf("\n====Gestion des adherents====\n");
        printf("Veuillez choisir un chiffre pour faire une action sur l'adherent\n");
        printf("1. Ajouter un adherent\n");
        printf("2. Modifier un adherent\n");
        printf("3. Supprimer un adherent\n");
        printf("4. Afficher la liste triee\n");
        printf("5. Rechercher un adherent par nom\n");
        printf("6. Retour au menu principal\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                ajouter_adhr(adherents, n_adhr);
                break;
            case 2:
                modifier_adhr(adherents, *n_adhr);
                break;
            case 3:
                supprimer_adhr(adherents, n_adhr);
                break;
            case 4:
                afficher_trie_adhr(adherents, *n_adhr);
                break;
            case 5:
                rechercher_adhr_nom(adherents, *n_adhr);
                break;
            case 6:
                printf("Retour au menu principal.\n");
                break;
            default:
                printf("Votre choix est invalide.\n");
        }
    } while (choix != 6);
}
