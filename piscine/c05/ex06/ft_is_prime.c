/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 12:04:58 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/24 12:05:53 by nfaronia         ###   ########.fr       */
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
/*
int main()
{
	printf("is 0 prim : %d\n", ft_is_prime(0));
	printf("is 1 prim : %d\n", ft_is_prime(1));
	printf("is -5 prim : %d\n", ft_is_prime(-5));
	printf("is 4 prim : %d\n", ft_is_prime(4));
	printf("is 7 prim : %d\n", ft_is_prime(7));
	printf("is 97 prim : %d\n", ft_is_prime(97));
	printf("is 88 prim : %d\n", ft_is_prime(88));
	printf("is 2 prim : %d\n", ft_is_prime(2));
	return (0);
}
*/
