#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "livres.h"
#include "utils.h"

void saisir_livre(livre_t* l) {
    printf("Titre : \n");
    scanf("%49s", l->titre);

    printf("Nom de l'auteur : \n");
    scanf("%49s", l->auteur.nom);

    printf("Prenom de l'auteur : \n");
    scanf("%49s", l->auteur.prenom);

    l->emprunteur = -1;
}

void afficher_livre(const livre_t* l) {
    printf("N%d | \"%s\" | %s %s | ",
           l->num, l->titre, l->auteur.prenom, l->auteur.nom);
    if (l->emprunteur == -1) {
        printf(" Le livre est disponible\n");
    } else {
        printf("Emprunte par l'adherent n%d\n", l->emprunteur);
    }
}



void ajouter_livre(livre_t* livres, int* n_livres) {
    if (*n_livres >= MAX_LIVRES) {
        printf("Alerte! il n'y a plus d'espace !\n");
        return;
    }
    livre_t* nouveau = &livres[*n_livres];
    nouveau->num = generer_numero_livre(livres, *n_livres);
    saisir_livre(nouveau);
    (*n_livres)++;
    printf("Livre ajoute avec succes (num %d).\n", nouveau->num);
}

void modifier_livre(livre_t* livres, int n_livres) {
    int num, i;
    printf("Numero du livre a modifier : ");
    scanf("%d", &num);

    for (i = 0; i < n_livres; i++) {
        if (livres[i].num == num) {
            printf("Nouvelles informations :\n");
            saisir_livre(&livres[i]);
            printf("Livre modifie avec succes.\n");
            return;
        }
    }
    printf("Livre introuvable.\n");
}

void supprimer_livre(livre_t* livres, int* n_livres) {
    int num;
    printf("Numero du livre a supprimer : ");
    scanf("%d", &num);

    for (int i = 0; i < *n_livres; i++) {
        if (livres[i].num == num) {
            for (int j = i; j < *n_livres - 1; j++) {
                livres[j] = livres[j + 1];
            }
            (*n_livres)--;
            printf("Livre supprime avec succes.\n");
            return;
        }
    }
    printf("Livre introuvable.\n");
}


void afficher_livres_tries(livre_t* livres, int n_livres) {
    qsort(livres, n_livres, sizeof(livre_t), comparer_par_titre);
    for (int i = 0; i < n_livres; i++) {
        afficher_livre(&livres[i]);
    }
}

void rechercher_livre_par_titre(const livre_t* livres, int n_livres) {
    char titre_recherche[50];
    printf("Titre a rechercher : ");
    scanf("%49s", titre_recherche);

    for (int i = 0; i < n_livres; i++) {
        if (strcmp(livres[i].titre, titre_recherche) == 0) {
            afficher_livre(&livres[i]);
            return;
        }
    }
    printf("Aucun livre trouve avec ce titre.\n");
}

void gestion_livres(livre_t* livres, int* n_livres) {
    int choix;

    do {
        printf("\n--- Gestion des livres ---\n");
        printf("1. Ajouter un livre\n");
        printf("2. Modifier un livre\n");
        printf("3. Supprimer un livre\n");
        printf("4. Afficher la liste triee\n");
        printf("5. Rechercher un livre par titre\n");
        printf("6. Retour au menu principal\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouter_livre(livres, n_livres); break;
            case 2: modifier_livre(livres, *n_livres); break;
            case 3: supprimer_livre(livres, n_livres); break;
            case 4: afficher_livres_tries(livres, *n_livres); break;
            case 5: rechercher_livre_par_titre(livres, *n_livres); break;
            case 6: printf("Retour au menu principal.\n"); break;
            default: printf("Choix invalide.\n");
        }
    } while (choix != 6);
}
