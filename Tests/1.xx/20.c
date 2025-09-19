#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned long int i;
	i = -1;
	printf("\n    i= %d ", i);
	i = -92147483640;
	printf("\n     i= %d ", i);
	i = -2147483648;
	printf("\n     i= %d ", i);
	i = 7483648;
	printf("\n      i= %d ", i);
	i = 4294967296;
	printf("\n     i= %d ", i);
	printf("\n     False ");
}
