
int ft_sqrt(int number)
{
    int i;

    if (number < 0)
        return (-1);
    i = 0;
    while (i <= number / (i + 1))
    {
        if (i == number / (i + 1)
            && number % (i + 1) == 0)
            return (i);
        i++;
    }
    return (-1);
}
