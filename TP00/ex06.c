/* Exercice 06
Fichier attendu : ex06.c
Fonction de bibliothèque autorisée : printf
Variables obligatoires :
int age
age est un nombre entier supérieur ou égal à 0.
Votre programme doit fonctionner pour toute valeur de age
*/



#include <stdio.h>

int main(void)
{
    int age;

    age = 15;

    if (age <= 1)
    {
        printf("Bonjour bébé !");
    }
    else if (age > 1 && age <= 14)
    {
        printf("Bonjour mes petits !");
    }
    else if (age > 14 && age <= 30)
    {
        printf("Bonjour jeune homme !");
    }
    else if (age > 30 && age <= 60)
    {
        printf("Bonjour monsieur !");
    }
    else
    {
        printf("Bonjour papi !");
    }

    return 0;
}
