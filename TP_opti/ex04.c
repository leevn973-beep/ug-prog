int	ft_super_fibonacci(int index)
{
	int	previous;
	int	current;
	int	next;
	int	i;

	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	previous = 0;
	current = 1;
	i = 1;
	while (i < index)
	{
		next = previous + current;
		previous = current;
		current = next;
		i++;
	}
	return (current);
}
