#include <stdio.h>
#include <unistd.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[i] == '\0')
		return (str);
	while (str[i])
	{
		j = 0;
		while (str[i + j] == to_find[j] && str[i + j])
		{
			if (to_find[j + 1] == '\0')
				return (&str[i]);
			j++;
		}
		i++;
	}
	return (0);
}

char	*ft_strchr(char *str, int c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == (char)c)
			return (&str[i]);
		i++;
	}
	if ((char)c == '\0')
		return (&str[i]);
	return (0);
}

int	*find_from_dict(FILE *file, unsigned int num)
{
	char	line[52];
	char	*colon;

	ft_putnbr(num);
	if (file == NULL)
	{
		printf("Failed to open the file.\n");
		return (1);
	}
	while (fgets(line, 52, file))
	{
		colon = ft_strchr(line, ':');
		if (colon)
		{
			*colon = '\0';
			if (ft_strstr(line, num) != NULL)
				printf("%s", colon + 1);
			else
			{
				printf("error");
				return (0);
			}
		}
	}
	fclose(file);
}

int	main(void)
{
	FILE	*file;
	unsigned int	num;

	file = fopen("numbers.dict", "r");
	num = 55;
	find_from_dict(file, num);
	return (0);
}
