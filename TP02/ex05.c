#include <stdio.h>

int ft_has_even(int start, int end)
{
    int i;

    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
            return (1);
        i++;
    }
    return (0);
}

int ft_has_odd(int start, int end)
{
    int i;

    i = start;
    while (i <= end)
    {
        if (i % 2 != 0)
            return (1);
        i++;
    }
    return (0);
}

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
    if (ft_has_even(start, end))
    {
        printf("Even : ");
        ft_print_even(start, end);
        printf("\n");
    }
    if (ft_has_odd(start, end))
    {
        printf("Odd : ");
        ft_print_odd(start, end);
        printf("\n");
    }
}

