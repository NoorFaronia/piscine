/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 14:48:31 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/26 14:48:34 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*num;
	int	i;
	int	size;

	if (min >= max)
		return (NULL);
	size = max - min;
	i = 0;
	num = malloc(size * sizeof(int));
	if (num == NULL)
		return (NULL);
	while (min < max)
	{
		num[i] = min;
		i++;
		min++;
	}
	return (num);
}
/*
int main()
{
	int	*a1 = ft_range(0 , 5);
	int	*a2 = ft_range(5 , 0);
	int	i;

	i = 0;
	while (i < 5)
	{
		printf("%d", a1[i]);
		i++;
	}
	if (a2 == NULL)
	{
		printf("\nNULL");
		return (0);
	}
	i = 0;
	while (i < 5)
	{
		printf("%d", a2[i]);
		i++;
	}
	return (0);
}
*/
