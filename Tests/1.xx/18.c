#include <stdio.h>
#include <limits.h>
int main()
{
	signed long int i;
	i = 2147483648;
	printf("\n      i= %d ", i);
	i = 92147483640;
	printf("\n     i= %d ", i);
	i = -2147483648;
	printf("\n      i= %d ", i);
	i = -92147483640;
	printf("\n     i= %d ", i);
	printf("\n     False ");
}
