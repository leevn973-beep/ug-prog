/*Exercice 04

Fichier attendu : ex04.c
Fonction de bibliothèque autorisée : printf
Variables obligatoires : int T
T est un nombre entier supérieur ou égal à 0.
T représente un nombre de secondes.

*/


#include <stdio.h>

int main(void) {
int T,H,M,S;

T = 903219;
H = T /3600;
M = (T % 3600)/60;
S = T % 60;

printf("Heure(s) = %d\n",H);
printf("Minute(s) = %d\n",M);
printf("Seconde(s) = %d\n",S);
return 0;
}



