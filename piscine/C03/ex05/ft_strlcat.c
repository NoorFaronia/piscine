#include <stdio.h>

unsigned int ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	d;
	unsigned int	s;

	i = 0;
	d = 0;
	s = 0;
	while (dest[d])
		d++;
	while (src[s])
		s++;
	if (size <= d)
		return (size + s);
	while ((d + i) < size && src[i])
	{
		dest[d + i] = src[i];
		i++;
	}
	dest[d + i] = '\0';
	return (d + s);
}

int	main()
{
	char src[] = "fa";
	char dest[2] = "no";
	unsigned int size = 6;
	printf("%d", ft_strlcat(dest, src, size));
}

