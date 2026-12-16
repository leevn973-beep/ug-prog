int ft_power(int number, int power)
{
    int result;
    int i;

    if (power < 0)
        return (0);
    if (power == 0)
        return (1);
    result = 1;
    i = 1;
    while (i <= power)
    {
        result = result * number;
        i++;
    }
    return (result);
}


