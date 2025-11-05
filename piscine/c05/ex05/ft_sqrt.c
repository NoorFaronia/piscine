/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 12:50:29 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/23 12:51:07 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
		return (0);
	while (i * i <= nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}
/*
int main()
{
	printf("q 0 = %d\n", ft_sqrt(0));
	printf("q 1 = %d\n", ft_sqrt(1));
	printf("q 2 = %d\n", ft_sqrt(2));
	printf("q 5 = %d\n", ft_sqrt(5));
	printf("q 9 = %d\n", ft_sqrt(9));
}
*/
