#ifndef UTILS_H
#define UTILS_H

#include "adherents.h"
#include "livres.h"

int generer_numero_adherent(const adherent_t* adherents, int n_adhr);
int generer_numero_livre(const livre_t* livres, int n_livres);

int comparer_par_num(const void* a, const void* b);
int comparer_par_titre(const void* a, const void* b);

#endif