#ifndef LIVRES_H
#define LIVRES_H

#define MAX_LIVRES 1000

typedef struct {
    char nom[50];
    char prenom[50];
} auteur_t;

typedef struct {
    int num;
    char titre[50];
    auteur_t auteur;
    int emprunteur;   // -1 si le livre est disponible
} livre_t;

void saisir_livre(livre_t* l);
void afficher_livre(const livre_t* l);
void ajouter_livre(livre_t* livres, int* n_livres);
void modifier_livre(livre_t* livres, int n_livres);
void supprimer_livre(livre_t* livres, int* n_livres);
void afficher_livres_tries(livre_t* livres, int n_livres);
void rechercher_livre_par_titre(const livre_t* livres, int n_livres);
void gestion_livres(livre_t* livres, int* n_livres);

#endif
