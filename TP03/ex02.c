
#include <unistd.h>

void ft_print_stars(int number)
{
    int i;

    i = 0;
    while (i < number)
    {
        write(1, "*", 1);
        i++;
    }
}

void ft_triangle(int number)
{
    int i;

    i = 1;
    while (i <= number && number > 0)
    {
        ft_print_stars(i);
        if (i < number)
            write(1, "\n", 1);
        i++;
    }
}
