
/*
Exercice 03
Fichier attendu : ex03.c
Fonctions de bibliothèque autorisées : printf
*/

#include <stdio.h>

int main(void)
{
    int number;
    
    number = 42 ;
    
    while (number <= 1337)
    {
       // vérifier si number est pair
      
      
      if (number % 2 == 0){
        printf("%d, ",number);
      // afficher number
      }
      
           number = number + 1;
        // passer au nombre suivant
        
       
    }
    
    return 0;
}