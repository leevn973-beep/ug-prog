
#include <unistd.h>

// Fonction qui affiche une citation avec un retour à la ligne
void ft_print(void)
{
    
    write(1, "Something once lost will never return.\n", 40);
}