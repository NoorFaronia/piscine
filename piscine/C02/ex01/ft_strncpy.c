#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	int	i;

	i = 0;
	while(i < n && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i++] = '\0';
}

int main(void)
{
	char	src[] = "noor";
	char	dest[6];

	ft_strncpy(dest, src, 2);
	printf("%s", dest);
	return (0);
}
