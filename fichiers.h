#ifndef FICHIERS_H
#define FICHIERS_H

#include "adherents.h"
#include "livres.h"

int ouvrir_fichiers(const char* nom_adherents, const char* nom_livres);
int charger_adherents(adherent_t* adherents);
int charger_livres(livre_t* livres);
void fin_prog(adherent_t* adhr, int n_adhr, livre_t* livres, int n_livres);

#endif
