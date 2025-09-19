#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned long long int i;
	i = -1;
	printf("\n     i= %d ", i);
	i = -18446744073709551615;
	printf("\n     i= %d ", i);
	i = -2147483648;
	printf("\n     i= %d ", i);
	i = 7483648;
	printf("\n      i= %d ", i);
	i = 18446744073709551616;
	printf("\n      i= %d ", i);
	printf("\n     False ");
}
