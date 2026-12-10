#include <stdio.h>

void ft_print_even(int start, int end)
{
    int i;

    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
            printf("%d", i);
        i++;
    }
}

void ft_print_odd(int start, int end)
{
    int i;

    i = start;
    while (i <= end)
    {
        if (i % 2 != 0)
            printf("%d", i);
        i++;
    }
}

void ft_print_even_odd(int start, int end)
{
    if (start > end)
        return;

    printf("Even : ");
    ft_print_even(start, end);
    printf("\n");

    printf("Odd : ");
    ft_print_odd(start, end);
    printf("\n");
}