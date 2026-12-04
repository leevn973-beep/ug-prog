/* 
ex4 
*/

#include <stdio.h>

void ft_pyramid(int number){
int ligne;
int colonne;

ligne = 0;

while(ligne <= number){
    
    
    colonne = 0;
    
    while(colonne <= ligne){
       printf("%d", colonne); 
       
       colonne ++; // passer à la colonne suivante
    
     }
    
    printf("\n");
    ligne ++; // passer à la ligne suivante
}
    
}
