/*Exercice 00
Fichier attendu : ex00.c
Fonction de bibliothèque autorisée : write 
*/


#include <unistd.h>
int main(void) {
 write(1, "Chevalier Evan-Lee\n", 19);
 /* 19 est le nombre de caractere : Chevalier = 9 espace = 1 Evan-Lee = 8 espace = 1*/
 return 0;
}

/*Chevalier = 9 espace = 1 Evan-Lee = 8 espace = 1*/