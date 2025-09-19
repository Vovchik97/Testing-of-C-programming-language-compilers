#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed char i;
	i = 555;
	printf("\n     i= %d ", i);
	i = -256;
	printf("\n      i= %d ", i);
	i = -255;
	printf("\n    i= %d ", i);
	i = 255;
	printf("\n     i= %d ", i);
	printf("\n     False ");
}
