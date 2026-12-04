/*
Exercice 02
Fichier attendu : ex02.c
Fonctions de bibliothèque autorisées : printf
*/


#include <unistd.h>

int main(void)
{
        int number;

        number = 3;

    // Compteur de la boucle
    int i;

    i = 0;

    // Afficher la phrase autant de fois que number
    while (i < number)
    {
        write(1, "Bonjour\n", 8);
        i++;
    }

    return (0);
}
