
/* EX01 */

#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    int i;

    // On commence à la valeur de start
    i = start;

    // Si start est supérieur à end, on parcourt en décroissant
    if (start > end)
    {
        while (i >= end)
        {
            // On vérifie si le nombre est pair
            if (i % 2 == 0)
            {
                // On affiche le nombre suivi d'un espace
                printf("%d ", i);
            }

            // On passe au nombre précédent
            i--;
        }
    }
    else
    {
        // On parcourt les nombres jusqu'à end inclus
        while (i <= end)
        {
            // On vérifie si le nombre est pair
            if (i % 2 == 0)
            {
                // On affiche le nombre suivi d'un espace
                printf("%d ", i);
            }

            // On passe au nombre suivant
            i++;
        }
    }
}
