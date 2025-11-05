/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 11:58:09 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/23 11:58:11 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;

	i = nb - 1;
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	while (i > 0)
	{
		nb = nb * i;
		i--;
	}
	return (nb);
}
/*
int main() {
    printf("f -5 = %d\n", ft_iterative_factorial(-5));
    printf("f 0 = %d\n", ft_iterative_factorial(0));
    printf("f 1 = %d\n", ft_iterative_factorial(1));
    printf("f 5 = %d\n", ft_iterative_factorial(5));
    printf("f 10 = %d\n", ft_iterative_factorial(10));
    return 0;
}
*/
