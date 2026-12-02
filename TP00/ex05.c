/* Exercice 05
Fichier attendu : ex05.c
Fonction de bibliothèque autorisée : printf
Variables obligatoires :
int number
number est un nombre entier supérieur ou égal à 0.
Votre programme doit fonctionner pour toute valeur de number
*/


#include <stdio.h>

int main()
{
    int number;
    number = 3;
    if( number % 2 == 0){
 printf("pair:%d", number);
}
else {
    printf("impair: %d", number);
}

    return 0;
}