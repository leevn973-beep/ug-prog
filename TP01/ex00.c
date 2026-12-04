#include <stdio.h>
/*
Exercice 00
Fichier attendu : ex00.c
Fonctions de bibliothèque autorisées : printf
*/


int main(void)
{
int a;
int b;
int total;


total = 0;
b = 0;


while (b < 2) {
    
   a = 0;

    while ( a < 3) {
    a = a + 1;
    
    total = total + 1;
}

    b = b + 1 ; 

    
}
    printf("%d",total);
    
     return 0;
}