#include <stdio.h>
#include <limits.h>
int main()
{
	signed int i;
	i = 0;
	printf("\n      i= %d ", i);
	i = 32767;
	printf("\n      i= %d ", i);
	i = -500;
	printf("\n     i= %d ", i);
	i = -32767;
	printf("\n      i= %d ", i);
	i = 500;
	printf("\n     i= %d ", i);
	printf("\n     Ok ");
}
