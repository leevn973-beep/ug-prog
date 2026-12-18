static void	ft_quick_sort(int tab[], int left, int right)
{
	int	i;
	int	j;
	int	pivot;
	int	temp;

	i = left;
	j = right;
	pivot = tab[left + (right - left) / 2];
	while (i <= j)
	{
		while (tab[i] < pivot)
			i++;
		while (tab[j] > pivot)
			j--;
		if (i <= j)
		{
			temp = tab[i];
			tab[i] = tab[j];
			tab[j] = temp;
			i++;
			j--;
		}
	}
	if (left < j)
		ft_quick_sort(tab, left, j);
	if (i < right)
		ft_quick_sort(tab, i, right);
}

void	ft_super_array_sort(int tab[], int size)
{
	if (size <= 1)
		return ;
	ft_quick_sort(tab, 0, size - 1);
}
