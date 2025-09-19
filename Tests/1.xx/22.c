#include <stdio.h>
#include <limits.h>
int main()
{
	signed long long int i;
	i = 9223372036854775808;
	printf("\n     i= %d ", i);
	i = 79223372036854775807;
	printf("\n    i= %d ", i);
	i = -9223372036854775808;
	printf("\n     i= %d ", i);
	i = -79223372036854775807;
	printf("\n      i= %d ", i);
	printf("\n     False ");
}
