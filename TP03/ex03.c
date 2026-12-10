/*EX3*/

#include <unistd.h>

// Affiche les chiffres d'un nombre dans le bon ordre
void ft_print_number(int number)
{
    char chiffre;

    // On traite d'abord les chiffres précédents
    if (number >= 10)
        ft_print_number(number / 10);

    // On récupère et affiche le dernier chiffre
    chiffre = '0' + (number % 10);
    write(1, &chiffre, 1);
}

// Affiche un triangle de nombres de 0 jusqu'à number
void ft_triangle_v2(int number)
{
    int i;
    int compteur;

    // On commence à la ligne 0
    i = 0;

    // On parcourt les lignes jusqu'à number inclus
    while (i <= number)
    {
        // On recommence à 0 au début de chaque ligne
        compteur = 0;

        // On affiche les nombres de 0 jusqu'à i inclus
        while (compteur <= i)
        {
            // On affiche le nombre dans le bon ordre
            ft_print_number(compteur);

            // On passe au nombre suivant
            compteur++;
        }

        // On termine la ligne
        write(1, "\n", 1);

        // On passe à la ligne suivante
        i++;
    }
}

