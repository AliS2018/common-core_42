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
                        ptr[i] = start - i;
                else
                        ptr[i] = start + i;
                i++;
        }
        return (ptr);
}

#include <stdio.h>
static void	test(int start, int end, const char *expected)
{
	int	*arr;
	int	len;
	int	i;

	if (start > end)
		len = start - end + 1;
	else
		len = end - start + 1;
	arr = ft_range(start, end);
	if (!arr)
	{
		printf("(%d, %d) -> NULL\n", start, end);
		return ;
	}
	printf("(%3d, %3d) -> ", start, end);
	i = 0;
	while (i < len)
	{
		printf("%d ", arr[i]);
		i++;
	}
	printf("\n             expected: %s\n\n", expected);
	free(arr);
}

int	main(void)
{
	test(1, 3, "1 2 3");
	test(-1, 2, "-1 0 1 2");
	test(0, 0, "0");
	test(0, -3, "0 -1 -2 -3");
	test(-9, 3, "-9 -8 -7 -6 -5 -4 -3 -2 -1 0 1 2 3");
	test(3, -9, "3 2 1 0 -1 -2 -3 -4 -5 -6 -7 -8 -9");
	return (0);
}
