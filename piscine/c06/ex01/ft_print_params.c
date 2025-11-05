/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 09:43:51 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/26 09:45:46 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	l;
	int	i;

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
