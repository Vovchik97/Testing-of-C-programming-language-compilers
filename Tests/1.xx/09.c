#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed short int i;
	i = 0;
	printf("\n      i= %d ", i);
	i = 32767;
	printf("\n     i= %d ", i);
	i = 370;
	printf("\n     i= %d ", i);
	i = -32767;
	printf("\n     i= %d ", i);
	i = -3200;
	printf("\n     i= %d ", i);
	printf("\n     Ok ");
}
