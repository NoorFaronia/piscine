#include <stdlib.h>
#include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	size;

	if (min >= max)
		return (0);
	size = max - min;
	i = 0;
	*range = malloc(size * sizeof(int));
	if (*range == NULL)
		return (-1);
	while (min < max)
	{
		(*range)[i] = min;
		i++;
		min++;
	}
	return (size);
}

int main() {
    int a;
    int *arr;
    int i;

    i = 0;
    a = ft_ultimate_range(&arr, 1, 20);
    while (i < a)
    {
	    printf("%d\n", arr[i]);
	    i++;
    }
    return 0;
}
