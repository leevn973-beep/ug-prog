int	ft_super_cumulative(int number)
{
	int	a;
	int	b;

	a = number;
	b = number / 2 + 1;
	if (number % 2 == 0)
	{
		a = number / 2;
		b = number + 1;
	}
	return (a * b);
}
