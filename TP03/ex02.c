/*ex02*/

#include <unistd.h>

void ft_triangle(int number)
{
    int i;
    int compteur;

    // Si number est négatif ou égal à zéro, on arrête la fonction
    if (number <= 0)
    {
        return;
    }

    // On commence à la première ligne
    i = 1;

    // On parcourt les lignes jusqu'à number inclus
    while (i <= number)
    {
        // On remet le compteur à 1 au début de chaque ligne
        compteur = 1;

        // On affiche autant d'étoiles que le numéro de la ligne
        while (compteur <= i)
        {
            // On affiche une étoile
            write(1, "*", 1);

            // On passe à l'étoile suivante
            compteur++;
        }

        // On termine la ligne et on passe à la suivante
        write(1, "\n", 1);

        // On passe à la ligne suivante
        i++;
    }
}
