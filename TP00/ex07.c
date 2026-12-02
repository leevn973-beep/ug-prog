/*
Exercice 07
Fichier attendu : ex07.c
Fonction de bibliothèque autorisée : printf
*/


#include <stdio.h>

int main(void)
{
    // Déclaration des variables
    int age = 15;
    int joueurs = 3;
    int adulte = 1;       // 0 = pas d'adulte, 1 = adulte présent
    int reservation = 1;  // 0 = pas de réservation, 1 = réservation faite

    // ÉTAPE 1 : Vérifier si une réservation a été faite
    if (reservation == 0)
    {
        printf("Réservation obligatoire\n");
    }
    else
    {
        // ÉTAPE 2 : Vérifier le nombre de joueurs
        if (joueurs < 2)
        {
            printf("Groupe trop petit\n");
        }
        else if (joueurs > 6)
        {
            printf("Groupe trop grand\n");
        }
        else
        {
            // ÉTAPE 3 : Vérifier l'âge des joueurs

            // Moins de 10 ans : accès refusé
            if (age < 10)
            {
                printf("Accès refusé\n");
            }

            // De 10 à 13 ans : adulte obligatoire ET au moins 3 joueurs
            else if (age <= 13)
            {
                if (adulte == 1 && joueurs >= 3)
                {
                    printf("Accès autorisé\n");
                }
                else
                {
                    printf("Accès refusé\n");
                }
            }

            // De 14 à 17 ans : au moins 4 joueurs OU un adulte présent
            else if (age <= 17)
            {
                if (joueurs >= 4 || adulte == 1)
                {
                    printf("Accès autorisé\n");
                }
                else
                {
                    printf("Accès refusé\n");
                }
            }

            // 18 ans et plus : accès autorisé
            else
            {
                printf("Accès autorisé\n");
            }
        }
    }

    return 0;
}
