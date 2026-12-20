#ifndef ADHERENTS_H
#define ADHERENTS_H
#include "livres.h"

#define MAX_ADHR 500

typedef struct {
    int cp;
    char ville[50];
    char rue[50];
} adresse_t;

typedef struct {
    int num;
    char prenom [100];
    char nom[50];
    adresse_t adresse;
    int nb_emprunts;
} adherent_t;

void saisir_adhr(adherent_t* a);
void afficher_adhr(const adherent_t* a);
void ajouter_adhr(adherent_t* adherents, int* n_adhr);
void modifier_adhr(adherent_t* adherents, int n_adhr);
void supprimer_adhr(adherent_t* adherents, int* n_adhr);
void afficher_trie_adhr(adherent_t* adherents, int n_adhr);
void rechercher_adhr_nom(const adherent_t* adherents, int n_adhr);
void gestion_adhr(adherent_t* adherents, int* n_adhr, livre_t* livres, int* n_livres);
#endif
