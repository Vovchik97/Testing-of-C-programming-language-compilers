#include <stdio.h>
#include <limits.h>
int main()
{
	signed long int i;
	i = 0;
	printf("\n     i= %d ", i);
	i = 2147483647;
	printf("\n     i= %d ", i);
	i = 370;
	printf("\n     i= %d ", i);
	i = -2147483647;
	printf("\n     i= %d ", i);
	i = -3200;
	printf("\n      i= %d ", i);
	printf("\n     Ok ");
}
