#include <stdio.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while(src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}

int main(void)
{
	char	src[] = "noor";
	char	dest[6];

	ft_strcpy(dest, src);
	printf("%s", dest);
	return (0);
}
