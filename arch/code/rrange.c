#include <stdlib.h>

int *ft_range(int start, int end)
{
        int i;
        int len;
        int *ptr;

        if (start > end)
                len = start - end + 1;
        else
                len = end - start + 1;
        ptr = malloc(len * sizeof(int));
        if (!ptr)
                return(NULL);
        i = 0;
        while (i < len)
        {
                if(start > end)
                        ptr[i] = end + i;
                else
                        ptr[i] = end - i;
                i++;
        }
        return (ptr);
}

#include <stdio.h>
static void	test(int start, int end)
{
	int	*arr;
	int	len;
	int	i;

	if (start > end)
		len = start - end + 1;
	else
		len = end - start + 1;
	arr = ft_range(start, end);
	i = 0;
	while (i < len)
	{
		printf("%d ", arr[i]);
		i++;
	}
	printf("\n");
	free(arr);
}

int	main(void)
{
	test(1, 3);
	test(-1, 2);
	test(0, 0);
	test(0, -3);
	test(-9, 3);
	test(3, -9);
	return (0);
}
