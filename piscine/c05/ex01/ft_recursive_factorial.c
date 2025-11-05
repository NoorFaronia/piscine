/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:00:25 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/23 12:01:42 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	nb = nb * ft_recursive_factorial(nb - 1);
	return (nb);
}
/*
int main() {
    printf("f -5 = %d\n", ft_recursive_factorial(-5));
    printf("f 0 = %d\n", ft_recursive_factorial(0));
    printf("f 1 = %d\n", ft_recursive_factorial(1));
    printf("f 5 = %d\n", ft_recursive_factorial(5));
    printf("f 10 = %d\n", ft_recursive_factorial(10));
    return 0;
}
*/
