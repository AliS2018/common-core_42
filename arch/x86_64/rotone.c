#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}
int	main(int argc, char **argv)
{
	int i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if ((argv[1][i] >= 'a' && argv[1][i] <= 'z') ||
				       	(argv[1][i] >= 'A' && argv[1][i] <= 'Z'))
			{
				if (argv[1][i] == 'Z')
                                        ft_putchar(argv[1][i] - 25);
                                else if (argv[1][i] == 'z')
                                        ft_putchar(argv[1][i] - 25);
				else
				ft_putchar(argv[1][i] + 1);
			}
			else
				ft_putchar(argv[1][i]);
			i++;
		}
		ft_putchar('\n');
	}
	else
	{
		write(1, "wrong number of arguments\n",26);
	}
	return (0);
}

