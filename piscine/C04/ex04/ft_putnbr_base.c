/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/19 12:13:15 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/19 12:19:51 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	valid_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
		i++;
	if (i < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	i;

	i = 0;
	while (base[i])
		i++;
	if (!valid_base(base))
		return ;
	if (nbr < 0)
	{
		write (1, "-", 1);
		nbr = nbr * -1;
	}
	if (nbr >= i)
		ft_putnbr_base(nbr / i, base);
	write (1, &base[nbr % i], 1);
}
/*
int	main(void)
{
	int	nbr;

	nbr = 123;
	ft_putnbr_base(nbr, "0123456789");
	write(1, "  ", 1);
	ft_putnbr_base(nbr, "01");
	write(1, "  ", 1);
	ft_putnbr_base(nbr, "0123456789ABCDEF");
	write(1, "  ", 1);
	ft_putnbr_base(nbr, "poneyvif");
	return (0);
}
*/
