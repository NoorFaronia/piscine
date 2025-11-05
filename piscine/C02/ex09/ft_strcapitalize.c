#include <stdio.h>

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	n;

	i = 0;
	n = 1;
	while(str[i])
	{
		if(str[i] >= 'a' && str[i] <='z' && n)
		{
			str[i] = str[i] - 32;
			n = 0;
		}
		else if(str[i] >= 'A' && str[i] <='Z' && !n)
		{
			str[i] = str[i] + 32;
		}
		else if(!(str[i] >= 'a' && str[i] <= 'z'))
		{
			if(!(str[i] >= 'A' && str[i] <= 'Z'))
				if(!(str[i] >= '0' && str[i] <= '9'))
				{
					n = 1;
				}
		}
		else
			n = 0;
		i++;
	}
	return str;
}

int	main(void)
{
	char str[] = "saLut, comment tu vas ? 42mots quarante-deux; cinquante+et+un";
	ft_strcapitalize(str);
	printf("%s", str);
	return 0;
}
