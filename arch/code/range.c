#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int start, int end)
{
	int *range;
	int i = 0;
	int len;

	if (start > end)
	{
		len = start - end + 1;
		range = malloc(len * sizeof(int));
	}
	else
	{
		len = end - start + 1;
		range = malloc(len * sizeof(int));
	}
	if (!range)
		return (NULL);

	while(i < len)
	{
		if (start > end)
			range[i] = start - i;
		else
			range[i] = start + i;
		i++;
	}
	return(range);
}

static void	print_range(int start, int end)
{
	int	*range;
	int	len;
	int	i;

	range = ft_range(start, end);
	if (!range)
		return ;
	len = (start > end) ? start - end + 1 : end - start + 1;
	printf("%d to %d:", start, end);
	i = 0;
	while (i < len)
		printf(" %d", range[i++]);
	printf("\n");
	free(range);
}

int	main(void)
{
	print_range(1, 5);
	print_range(3, -3);
	print_range(7, 7);
	return (0);
}
