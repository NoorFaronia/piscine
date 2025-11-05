#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;
	
	i = 0;
	while(str[i])
	{
		if(str[i] < 32 || str[i] > 126)
		{
			return (0);
		}
		i++;
	}
	return (1);
}

int main(void)
{
	printf("%d", ft_str_is_printable(""));
	printf("%d", ft_str_is_printable("\n"));
	printf("%d", ft_str_is_printable("JHSHCX"));
	printf("%d", ft_str_is_printable("\n JHSHCX"));
	return (0);
}
