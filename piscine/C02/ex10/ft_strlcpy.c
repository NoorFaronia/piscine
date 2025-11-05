#include <stdio.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	n;

	i = 0;
	n = 0;
	while(src[i])
	{
		i++;
	}
	if(size > 0)
	{
		while(n < size - 1 && src[n])
		{
			dest [n] = src[n];
			n++;
		}
	dest [n] = '\0';
	}
	return i;
}

int	main(void)
{
	char src[] = "my name";
	char dest[5];
	int size = 5;
	
	unsigned int i = ft_strlcpy(dest, src, size);

	printf("%d", i);
	printf("%s", dest);
	return 0;
}
