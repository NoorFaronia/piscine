/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 16:41:58 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/09 16:42:01 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	num;

	num = *a;
	*a = *a / *b;
	*b = num % *b;
}

int	main(void)
{
	int	a;
	int	b;

	a = 7;
	b = 5;
	ft_ultimate_div_mod(&a, &b);
	printf("div = %d \n", a);
	printf("mod = %d \n", b);
	return (0);
}
