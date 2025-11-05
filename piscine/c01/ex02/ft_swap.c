/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 15:25:58 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/09 16:18:00 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	ptr;

	ptr = *a;
	*a = *b;
	*b = ptr;
}

int	main(void)
{
	int	a;
	int	b;

	a = 5;
	b = 9;
	ft_swap(&a, &b);
	printf("a = b : %d \n", a);
	printf("b = a : %d", b);
	return (0);
}
