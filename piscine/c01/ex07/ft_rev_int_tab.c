/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 11:22:02 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/10 11:22:04 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	str;
	int	start;
	int	end;

	start = 0;
	end = size - 1;
	while (start < end)
	{
		str = tab[start];
		tab[start] = tab[end];
		tab[end] = str;
		start++;
		end--;
	}
}

int	main(void)
{
	int	str[] = {1, 2, 3, 4, 5};
	int	size;
	int	i;

	i = 0;
	size = 5;
	ft_rev_int_tab(str, size);
	printf("rev = { ");
	while (i < size)
	{
		printf("%d ", str[i]);
		i++;
	}
	printf("}");
	return (0);
}
