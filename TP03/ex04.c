/*EX4*/
int ft_sqrt(int number)
{
    int i;
    // Une racine carrée négative n'existe pas dans cet exercice
    if (number < 0)
    {
        return (-1);
    }
	 // On commence les essais à zéro
    i = 0;
    // On cherche un entier dont le carré est égal à number
    while (i * i <= number)
    {
        // Si le carré de i correspond exactement à number
        if (i * i == number)
        {
            return (i);
        }
        // On passe à l'entier suivant
        i++;
    }
    // Aucun entier ne correspond à la racine carrée exacte
    return (-1);
}

