#include <unistd.h>

void	write_char(int c)
{
	c = (c % 10) + '0';
	write(1, &c, 1);
}

void	print_sol(int num[4][4])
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
			if (j < 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n",1);
		i++;
	}
}

void	row(int arr[16], int num[4][4])
{
	int	i;
	int	j;
	
	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			if (arr[i + 8] == 4)
				num[i][j] = j + 1;
			else if (arr[i + 8] == 1)
				num[i][0] = 4;
			j++;
		}
		i++;
	}
}

void	col(int arr[16], int num[4][4])
{
	int	i;
	int	j;

	j = 0;
	while (j < 4)
	{
		i = 0;
		while (i < 4)
		{
			if (arr[j] == 4)
				num[i][j] = i + 1;
			else if (arr[j] == 1)
				num[0][j]=4;
			i++;
		}
		j++;
	}
}

int main(void)
{
	int k[16] = {4 ,3 ,2 ,1 ,1 ,2 ,2 ,2 ,4 ,3 ,2 ,1 ,1 ,2 ,2 ,2};
	int num[4][4] = {0};
	col(k, num);
	row(k, num);
	print_sol(num);
	return 0;
}
