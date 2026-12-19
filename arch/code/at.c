

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	int	w;

	i = 0;
	sign = 1;
	w = 0;

	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		w = w * 10 + (str[i] - '0');
		i++;
	}
	return (w * sign);

}
#include <stdio.h>
#include <stdlib.h>

int	ft_atoi(const char *str);

int	main(void)
{
	const char	*tests[] = {
		"42", "  42", "-42", "+42", "--42", "+-42", "-+42",
		"42abc", "abc42", "\t\n\v\f\r 7", "", "   ", "-0",
		"2147483647", "-2147483648", "  -0012a3", NULL
	};
	int			i;
	int			mine;
	int			real;

	i = 0;
	while (tests[i])
	{
		mine = ft_atoi(tests[i]);
		real = atoi(tests[i]);
		printf("%-4s [%s] -> ft: %d | real: %d\n",
			(mine == real) ? "OK" : "KO", tests[i], mine, real);
		i++;
	}
	return (0);

}
