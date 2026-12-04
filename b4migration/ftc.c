#include <stdlib.h>
int     *ft_range(int start, int end)
{
	int	i;
	int	*ptr;
	i = 0;

	ptr = malloc((start - end) * sizeof(int));
	if (!ptr)
		return (NULL);
	while (i < start - end)
	{
		ptr[i] = end + i;
		i++;
	}
	return (ptr);
}

#include <stdio.h>

int	main(void)
{
	int	*p;
	int	i;
	i = 0;
	p = ft_range(-1,2);
	if (!p)
		return (0);
	while (i < 7)
	{
		printf("| %d ", p[i]);
		i++;
	}
	free(p);
	return (0);
}
