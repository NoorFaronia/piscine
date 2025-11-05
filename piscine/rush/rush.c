#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int	len(char *l)
{
	int	i;

	i = 0;
	while (l[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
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

char	*ft_strchr(char *str, char to_find)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == to_find)
			return (&str[i]);
		i++;
	}
	return (0);
}

void	write_res(char *colon, char *res)
{
	
        int     i;
	int	n;

        i = 0;
	n = 0;
        while (colon[i] == ' ')
                i++;
        while (colon[i] && n < 99)
        {
                if (colon[i] >= 'a' && colon[i] <= 'z')
                {
                        res[n] = colon[i];
                        n++;
                }
                i++;
        }
	res[n] = '\0';
        n = 0;
        while (res[n])
        {
                write (1, &res[n], 1);
                n++;
        }
        write (1, "\n", 1);
}

void	find_from_dict(int file)
{
	char	row[1024];
	int		bytsread;
	char	*colon;
	char	res[100];

	while ((bytsread = read(file, row, 50)) > 0)
	{
		row[bytsread] = '\0';
		colon = ft_strchr(row, ':');
		if (colon)
		{
			*colon = '\0';
			if (ft_strstr(row, "20") != NULL)
			{
				write_res(colon + 1, res);
				close(file);
				return ;
			}
		}
	}
	write(1, "Dict Error\n", 11);
	close(file);
}

int	main(void)
{
	int	file;

	file = open ("numbers.dict", O_RDONLY);
	if (file == -1)
	{
		write(1, "Dict Error\n", 11);
		return (1);
	}
	find_from_dict(file);
	return (0);
}
