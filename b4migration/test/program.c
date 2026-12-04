#include <stdio.h>

int main(int argc, char *argv[])
{
	int i, j;
	
	argc = argc;
	i = 0;
	while (argv[i])
	{
		printf("Parametro %i: %s\n", i, argv[i]);
		j = 0;
		while (argv[i][j])
		{
			printf("Letra indice %d: '%c'\n", j, argv[i][j]);
			j++;
		}
		i++;
	}
	return 0;
}
