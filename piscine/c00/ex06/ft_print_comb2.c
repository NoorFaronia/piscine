#include <unistd.h>

void	ft_print_comb2(void)
{
	int	x;
	int	y;

	x = 0;
	while(x <= 98)
	{
		y = x + 1;
		while(y <= 99)
		{
			char	a = (x / 10) + '0';
			char	b = (x % 10) + '0';
			char	c = (y / 10) + '0';
			char	d = (y % 10) + '0';
			write(1, &a, 1);
			write(1, &b, 1);
			write(1, " ", 1);
			write(1, &c, 1);
			write(1, &d, 1);
			if (!(a == '9' && b == '8' && c == '9' && d == '9'))
				write(1, ", ", 1);
			y++;
		}
		x++;
	}
}

int	main(void)
{
	ft_print_comb2();
	return (0);
}

