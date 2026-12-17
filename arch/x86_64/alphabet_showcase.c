#include <unistd.h>
void ft_putchar(char c)
{
	write(1, &c, 1);
}
int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	char c ='a';

	while (c <= 'z')
	{
			ft_putchar(c);
			ft_putchar(c);
			ft_putchar(c - 32 + 1);
			ft_putchar(c - 32 + 1);
			c += 2;
	}
	ft_putchar('\n');
	return (0);
}
