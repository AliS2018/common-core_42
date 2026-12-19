#include <unistd.h>
void ft_putchar(char c)
{
        write(1, &c, 1);
}

int     main(int argc, char **argv)
{
        (void)argc;
        (void)argv;

        int i = 0;
        if (argc == 2)
        {
                while(argv[1][i]){
                        if(argv[1][i] == 'n')
                        {
                                ft_putchar(argv[1][i]);
                                break;
                        }
                        i++;
                }
		ft_putchar('\n');
	}
	else
	{
		write(1, "wrong number of arguments\n", 26);
	}
	return (0);
}
