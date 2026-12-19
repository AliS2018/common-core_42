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
