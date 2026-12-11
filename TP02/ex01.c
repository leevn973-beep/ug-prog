
#include <unistd.h>

void ft_print(void)
{
    write(1, "Something once lost will never return.\n", 39);
}

void ft_print_more(int number)
{
    int i;

    i = 0;
    while (i < number)
    {
        ft_print();
        i++;
    }
}