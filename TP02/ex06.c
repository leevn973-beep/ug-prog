

/*ex06*/

#include <stdio.h>

void ft_print_number_len(int number)
{
    int count;

    count = 0;

    // On compte le zéro comme un chiffre
    if (number == 0)
    {
        printf("1\n");
        return;
    }

    // On divise le nombre par 10 jusqu'à obtenir zéro
    // Cela fonctionne aussi avec les nombres négatifs
    while (number != 0)
    {
        number = number / 10;
        count++;
    }

    // On affiche le nombre de chiffres
    printf("%d\n", count);
}