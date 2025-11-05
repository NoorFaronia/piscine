#include <unistd.h>
//#include <stdlid.h>
void write_char(int c)
{
	c = (c % 10) + '0';
	write (1, &c, 1);
}

void	rush01(int num[4][4])
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			write_char(num[i][j]);
			write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	main(void)
{
	int i[4][4]= {
		{4, 3, 2, 1},
		{1, 2, 2, 2},
		{4, 3, 2, 1},
		{1, 2, 2, 2}};
	rush01(i);
	return 0;
}
