
#include <stdio.h>
#include "menu.h"


char lire_menu(void){
	int choix;
	do{
	printf("choisir un numero entre 1 et 3 pour entrer dans le programme voulue\n");
	printf("1.programme 1\n");
	printf("2.programme 2\n");
	printf("3. Exit\n");
	printf("choix\n");
	scanf("%d",&choix);
	if(choix<1 || choix >3){
	}

	}while(choix<1 || choix >3);
return choix;
	}
	
int sous_menu(void){
	int choix;
    do
    {
	printf("voulez-vous sortir de l'appli ou revenir au menu principal?\n");
	printf("1.sortir\n");
	printf("2.menu_principal\n");
	scanf("%d",&choix);
    printf("Veuiller choisir un chiffre 1 ou 2\n");
	} while (choix!=1 && choix!=2);
		printf("veuillez entrer le numero 1 ou 2\n");

	return choix;
}

int confirmation(void){
	int choix;
    do
    {
	printf("voulez-vous vraiment sortir de l'application?\n");
	printf("1=oui!\n");
	printf("2=non!\n");
	scanf("%d",&choix);
    if (choix != 1 && choix != 2) {
            printf("veuillez entrer le numero 1 ou 2\n");
        }
    } while (choix !=1 && choix!=2);
	return choix;
}
 
int au_revoir(void){
	printf("====Merci d'avoir utiliser mon application!====\n");
	
	return 0;
} 

