
#include <stdio.h>

void ft_print_range(int start, int end, int step)
{
    int i;

    i = start;
    while ((step > 0 && i <= end) || (step < 0 && i >= end))
    {
        if (i % 2 == 0)
            printf("%d ", i);
        if (i == end)
            break;
        i += step;
    }
}

void ft_print_even_numbers_in_range(int start, int end)
{
    if (start <= end)
        ft_print_range(start, end, 1);
    else
        ft_print_range(start, end, -1);
}

