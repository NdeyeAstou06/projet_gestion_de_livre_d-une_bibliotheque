#include <stdio.h>
#include "menu.h"
#include "adherents.h"
#include "livres.h"
#include "emprunts.h"
#include "fichiers.h"

int main() {

    char nom_fichier_adherents[100];
    char nom_fichier_livres[100];

    adherent_t adherents[MAX_ADHR];
    livre_t livres[MAX_LIVRES];
    int n_adhr, n_livres;

    printf("=====GESTION DE PRÊT LIVRE======\n");
    printf("Nom du fichier adherents : ");
    scanf("%99s", nom_fichier_adherents);
    printf("Nom du fichier livres : ");
    scanf("%99s", nom_fichier_livres);

    if (!ouvrir_fichiers(nom_fichier_adherents, nom_fichier_livres)) {
        printf("Erreur d'ouverture des fichiers.\n");
        return 1;
    }

    n_adhr = charger_adherents(adherents);
    n_livres = charger_livres(livres);

    int choix;
    int quitter = 0;

    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Gestion des adherents\n");
        printf("2. Gestion des livres\n");
        printf("3. Gestion des emprunts\n");
        printf("4. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                gestion_adhr(adherents, &n_adhr, livres, &n_livres);
                break;
            case 2:
                gestion_livres(livres, &n_livres);
                break;
            case 3:
                gestion_emprunts(adherents, n_adhr, livres, n_livres);
                break;
            case 4:
                if (confirmation() == 1) {
                    quitter = 1;
                }
                break;
            default:
                printf("Choix invalide.\n");
        }
    } while (!quitter);

    fin_prog(adherents, n_adhr, livres, n_livres);
    au_revoir();

    return 0;
}