/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:07:57 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/23 12:08:04 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_power(int nb, int power)
{
	int	i;

	i = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	i = nb * ft_recursive_power(nb, power - 1);
	return (i);
}
/*
int main() {
    printf("2^3 = %d\n", ft_recursive_power(2, 3));   // 8
    printf("5^0 = %d\n", ft_recursive_power(5, 0));   // 1
    printf("0^0 = %d\n", ft_recursive_power(0, 0));   // 1
    printf("2^-3 = %d\n", ft_recursive_power(2, -3)); // 0
    printf("3^4 = %d\n", ft_recursive_power(3, 4));   // 81
    printf("1^100 = %d\n", ft_recursive_power(1, 100)); // 1
    return 0;
}
*/
