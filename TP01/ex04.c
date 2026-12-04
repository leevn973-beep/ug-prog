

/* 
ex4 
*/




#include <stdio.h>

int main(void)
{
    // Déclaration des variables obligatoires
    int a;
    int b;
    int c;
    int delta;

   
    a = 2;
    b = 3;
    c = -2;

    // Calcul du discriminant : Delta = b² - 4ac
    delta = b * b - 4 * a * c;

    // Affichage de la valeur de Delta
    printf("Delta = %d\n", delta);

    // Si Delta est positif, il existe deux solutions 
    if (delta > 0)
    {
        printf("Il existe 2 solutions\n");
    }
    // Si Delta est égal à zéro, il existe une solution 
    else if (delta == 0)
    {
        printf("Il existe 1 solution\n");
    }
    // Si Delta est négatif, il n'existe aucune solution
    else
    {
        printf("Il n'existe aucune solution\n");
    }

  
    return 0;
}

