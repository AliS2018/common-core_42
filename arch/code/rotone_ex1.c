#include <unistd.h>

void	ft_putchar(char c)
{
	if (c == 'z' || c == 'Z')
		if (c >= 97 && c <= 122)
			c = 'a';
		else
			c = 'A';
	else if ((c >= 60 && c<= 90) || (c >= 97 && c <= 122))
		c += 1;

	write(1, &c, 1);
}

int	main(int argc, char *argv[])
{
	int i = 0;
	char *c = &argv[1][i];
	if (argc == 2)
	{
		while(argv[1][i])
		{
			ft_putchar(c[i]);
			i++;
			
		}
		ft_putchar('\n');
	}
	return (0);	
}
