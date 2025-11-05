#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while(str[i])
	{
		if(str[i] < 'A' || str[i] > 'Z')
			return (0);
		i++;
	}
	return (1);
}

int main(void)
{
	printf("%d", ft_str_is_uppercase(""));
	printf("%d", ft_str_is_uppercase("CVBHNM"));
	printf("%d", ft_str_is_uppercase("ghjk"));
	return (0);
}
