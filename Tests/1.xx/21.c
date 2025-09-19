#include <stdio.h>
#include <limits.h>
int main()
{
	signed long long int i;
	i = 0;
	printf("\n     i= %d ", i);
	i = 9223372036854775807;
	printf("\n    i= %d  ", i);
	i = 92233720368;
	printf("\n      i= %d ", i);
	i = -9223372036854775807;
	printf("\n      i= %d ", i);
	i = -922337203685;
	printf("\n     i= %d ", i);
	printf("\n     Ok ");
}
