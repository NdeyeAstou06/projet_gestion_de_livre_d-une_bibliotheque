#include <string.h>
#include "utils.h"

int generer_numero_adherent(const adherent_t* adherents, int n_adhr) {
    int max_num = 0, i;
    for (i = 0; i < n_adhr; i++) {
        if (adherents[i].num > max_num) {
            max_num = adherents[i].num;
        }
    }
    return max_num + 1;
}

int generer_numero_livre(const livre_t* livres, int n_livres) {
    int max_num = 0;
    for (int i = 0; i < n_livres; i++) {
        if (livres[i].num > max_num) {
            max_num = livres[i].num;
        }
    }
    return max_num + 1;
}

int comparer_par_num(const void* a, const void* b) {
    const adherent_t* adh1 = (const adherent_t*)a;
    const adherent_t* adh2 = (const adherent_t*)b;
    return adh1->num - adh2->num;
}

int comparer_par_titre(const void* a, const void* b) {
    const livre_t* l1 = (const livre_t*)a;
    const livre_t* l2 = (const livre_t*)b;
    return strcmp(l1->titre, l2->titre);
}


