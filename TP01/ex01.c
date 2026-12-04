/*
Exercice 01
Fichier attendu : ex01.c
Fonctions de bibliothèque autorisées : printf
*/

#include <stdio.h>

int main(void)
{
int number;
int x;

number = 5;
x = 0;

while ( x < number ){

printf("%d,\n",x);
x = x + 1 ;   

}
    
     return 0;
}