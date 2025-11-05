/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 09:53:04 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/26 10:13:40 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
		{
			return (s1[i] - s2[i]);
		}
		i++;
	}
	return (s1[i] - s2[i]);
}

void	ft_sort(int argc, char **argv)
{
	int		a;
	int		b;
	char	*temp;

	a = 1;
	while (a < argc - 1)
	{
		b = a + 1;
		while (b < argc)
		{
			if (ft_strcmp(argv[a], argv[b]) > 0)
			{
				temp = argv[a];
				argv[a] = argv[b];
				argv[b] = temp;
			}
			b++;
		}
		a++;
	}
}

int	main(int argc, char **argv)
{
	int	l;
	int	i;

	ft_sort(argc, argv);
	i = 1;
	while (i < argc)
	{
		l = 0;
		while (argv[i][l])
		{
			l++;
		}
		write (1, argv[i], l);
		write (1, "\n", 1);
		i++;
	}
	return (0);
}
