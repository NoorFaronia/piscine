/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 14:52:39 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/16 14:52:48 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	s;

	i = 0;
	s = 0;
	while (dest[s])
	{
		s++;
	}
	while (i < nb && src[i])
	{
		dest[s] = src[i];
		i++;
		s++;
	}
	dest[s] = '\0';
	return (dest);
}
/*
int	main()
{
	char src[] = "faronia";
	char dest[20] = "noor ";
	unsigned int	nb = 3;
	printf("%s", ft_strncat(dest, src, nb));
}
*/
