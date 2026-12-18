int	ft_super_power(int number, int power)
{
	int	result;
	int	base;
	int	exp;

	if (power < 0)
		return (0);
	result = 1;
	base = number;
	exp = power;
	while (exp > 0)
	{
		if (exp % 2 == 1)
			result = result * base;
		base = base * base;
		exp = exp / 2;
	}
	return (result);
}
