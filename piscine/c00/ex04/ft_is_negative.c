/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 12:52:12 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/05 13:38:30 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n);

void	ft_is_negative(int n)
{
	if (n >= 0)
	{
		write(1, "N", 1);
	}
	else
	{
		write(1, "P", 1);
	}
	write(1, "\n", 1);
}

int	main(void)
{
	ft_is_negative(5);
	ft_is_negative(-9);
	return (0);
}
