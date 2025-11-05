/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   jj.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/21 12:47:37 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/21 13:03:35 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

char	ft_putnbr(int nb)
{
	char	c;
	char	*e;

	e = "error";
	if (nb < 0)
	{
		return (*e);
	}
	if (nb >= 10)
		ft_putnbr(nb / 10);
	c = (nb % 10) + '0';
	return (c);
}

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
	return (NULL);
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
	return (NULL);
}

int	find_from_dict(FILE *file, unsigned int num)
{
	char	line[52];
	char	*colon;

	while (fgets(line, 52, file))
	{
		colon = ft_strchr(line, ':');
		if (colon)
		{
			*colon = '\0';
			if (ft_strstr(line, ft_putnbr(num)) != NULL)
			{
				printf("%s", colon + 1);
				fclose(file);
				return (0);
			}
		}
	}
	fclose(file);
	return (1);
}

int	main(void)
{
	FILE	*file;
	unsigned int	num;

	file = fopen("numbers.dict", "r");
	if (file == NULL)
	{
		printf("Error: Cannot open the file.\n");
		return (1);
	}
	num = 50;
	find_from_dict(file, num);
	return (0);
}
