#include <stdio.h>

int main(void)
{
    int a;
    int b;
    int c;
    int delta;
    a = 1;
    b = 2;
    c = 1;
    delta = b * b - 4 * a * c;
    printf("Delta = %d\n", delta);
    if (delta > 0)
    {
        printf("Il existe 2 solutions\n");
    }
    else if (delta == 0)
    {
        printf("Il existe 1 solution\n");
    }
    else
    {
        printf("Il n'existe aucune solution\n");
    }
    return 0;
}

