/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 13:00:07 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/25 11:06:08 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (0);
	while (i < nb)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	if (ft_is_prime(nb))
		return (nb);
	else
	{
		return (ft_find_next_prime(nb + 1));
	}
}
/*
int main()
{
	printf("%d\n", ft_find_next_prime(-5));
	printf("%d\n", ft_find_next_prime(2));
	printf("%d\n", ft_find_next_prime(6));
	printf("%d\n", ft_find_next_prime(77));
	return 0;
}
*/
