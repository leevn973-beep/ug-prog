/*Exercice 03
Fichier attendu : ex03.c
Fonction de bibliothèque autorisée : printf
Variables obligatoires : int cote
number est un nombre entier supérieur ou égal à 0
*/


#include <stdio.h>

int main(void) {
 
 int cote,perimetre_carre,surface_carre;
 
 cote = 4;
 
 perimetre_carre = cote * 4;
 
 surface_carre = cote * cote;
 
 printf("Le périmètre du carré est %d\n",perimetre_carre);
 printf("La surface du carré est %d\n",surface_carre);
 return 0;
}