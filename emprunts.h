#ifndef EMPRUNTS_H
#define EMPRUNTS_H

#include "adherents.h"
#include "livres.h"

void emprunter_livre(adherent_t* adherents, int n_adhr, livre_t* livres, int n_livres);
void rendre_livre(adherent_t* adherents, int n_adhr, livre_t* livres, int n_livres);
void afficher_livres_empruntes(const livre_t* livres, int n_livres);
void afficher_emprunteurs(const adherent_t* adherents, int n_adhr, const livre_t* livres, int n_livres);
void gestion_emprunts(adherent_t* adherents, int n_adhr, livre_t* livres, int n_livres);

#endif