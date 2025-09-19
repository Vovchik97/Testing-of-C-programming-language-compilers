#include <stdio.h>
#include <limits.h>
int main()
{
	unsigned long long int i;
	i = 0;
	printf("\n      i= %d ", i);
	i = 18446744073709551615;
	printf("\n     i= %d ", i);
	i = 370;
	printf("\n     i= %d ", i);
	i = 2147483647;
	printf("\n      i= %d ", i);
	printf("\n     Ok ");
}
