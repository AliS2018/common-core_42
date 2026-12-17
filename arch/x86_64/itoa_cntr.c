static    int    ft_counter(long n)
{
    int    i;

    i = 1;
    if (n < 0)
    {
        n *= -1;
        i++;
    }
    while (n > 9)
    {
        n = n / 10;
        i++;
    }
    return (i);
}
#include <stdio.h>

int main(void)
{
	printf("%d ", ft_counter(1000000000000000000));
}
