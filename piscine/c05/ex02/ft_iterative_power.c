/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:05:07 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/23 12:05:10 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;

	i = 1;
	if (power < 0)
		return (0);
	if (nb == 0 && power == 0)
		return (1);
	while (power > 0)
	{
		i *= nb;
		power--;
	}
	return (i);
}
/*
int main() {
    printf("2^3 = %d\n", ft_iterative_power(2, 3));   // 8
    printf("5^0 = %d\n", ft_iterative_power(5, 0));   // 1
    printf("0^0 = %d\n", ft_iterative_power(0, 0));   // 1
    printf("2^-3 = %d\n", ft_iterative_power(2, -3)); // 0
    printf("3^4 = %d\n", ft_iterative_power(3, 4));   // 81
    printf("1^100 = %d\n", ft_iterative_power(1, 100)); // 1
    return 0;
}
*/
