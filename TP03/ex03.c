
#include <unistd.h>

void ft_print_number(int number)
{
    char chiffre;

    if (number >= 10)
        ft_print_number(number / 10);
    chiffre = '0' + (number % 10);
    write(1, &chiffre, 1);
}

void ft_print_line(int number)
{
    int i;

    i = 0;
    while (i <= number)
    {
        ft_print_number(i);
        i++;
    }
}

void ft_triangle_v2(int number)
{
    int i;

    i = 0;
    while (i <= number)
    {
        ft_print_line(i);
        if (i < number)
            write(1, "\n", 1);
        i++;
    }
}
