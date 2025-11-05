/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nfaronia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 17:23:06 by nfaronia          #+#    #+#             */
/*   Updated: 2025/02/25 17:27:45 by nfaronia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int	valid_map(char *buffer)
{
	int		i;
	int		count;
	char	empty;
	char	obstacle;
	char	full;

	i = 0;
	count = 0;
	while (buffer[i] >= '0' && buffer[i] <= '9')
		i++;
	if (i == 0 || buffer[i] == '\n'
		|| buffer[i + 1] == '\n' || buffer[i + 2] != '\n')
		return (0);
	empty = buffer[i++];
	obstacle = buffer[i++];
	full = buffer[i++];
	while (buffer[i])
	{
		if (buffer[i] == '\n')
			count++;
		i++;
	}
	return (1);
}

/*void	find_biggest_square(char *buffer, int i, int j)
{

}*/

int	ft_open(char *matrix)
{
	int	dc;

	dc = open(matrix, O_RDONLY);
	if (dc == -1)
	{
		write (2, "Error opening file\n", 19);
		return (-1);
	}
	return (dc);
}

void	ft_read(char *matrix)
{
	int		dc;
	int		count;
	int		cc;
	char	*buffer;
	char	temp_buff;

	count = 0;
	dc = ft_open(matrix);
	if (dc == -1)
		return ;
	while (read (dc, &temp_buff, 1) > 0)
		count++;
	close(dc);
	buffer = malloc(count + 1);
	if (!buffer)
	{
		write (2, "malloc failed\n", 14);
		return ;
	}
	dc = ft_open(matrix);
	cc = read (dc, buffer, count);
	buffer[cc] = '\0';
	free(buffer);
	close(dc);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc == 1)
		write (2, "wrong input\n", 12);
	else
	{
		i = 1;
		while (i < argc)
		{
			ft_read(argv[i]);
			write (1, "\n", 1);
			i++;
		}
	}
	return (0);
}
