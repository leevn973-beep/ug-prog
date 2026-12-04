

/* 
ex5
*/


#include <stdio.h>

// Affiche les nombres pairs puis les nombres impairs
// compris entre start et end inclus
void ft_print_even_odd(int start, int end)
{
    int i;
    int even;
    int odd;

    // Si start est supérieur à end, l'intervalle est vide
    if (start > end)
        return;

    // On vérifie s'il existe au moins un nombre pair
    even = 0;
    i = start;

    while (i <= end)
    {
        if (i % 2 == 0)
            even = 1;
        i++;
    }

    // On affiche la ligne des nombres pairs uniquement si nécessaire
    if (even == 1)
    {
        printf("Even : ");

        i = start;
        while (i <= end)
        {
            // Un nombre est pair si son reste de division par 2 vaut 0
            if (i % 2 == 0)
                printf("%d", i);
            i++;
        }
        printf("\n");
    }

    // On vérifie s'il existe au moins un nombre impair
    odd = 0;
    i = start;

    while (i <= end)
    {
        if (i % 2 != 0)
            odd = 1;
        i++;
    }

    // On affiche la ligne des nombres impairs uniquement si nécessaire
    if (odd == 1)
    {
        printf("Odd : ");

        i = start;
        while (i <= end)
        {
            // Un nombre est impair si son reste de division par 2 est différent de 0
            if (i % 2 != 0)
                printf("%d", i);
            i++;
        }
        printf("\n");
    }
}

