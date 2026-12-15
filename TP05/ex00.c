
int ft_iterative_factorial(int nbr)
{
    int resultat;
    int i;

    if (nbr < 0)
        return (0);
    resultat = 1;
    i = 1;
    while (i <= nbr)
    {
        resultat = resultat * i;
        i++;
    }
    return (resultat);
}

