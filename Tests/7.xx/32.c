#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
	unsigned long long int q;
	i = 18446744073709551615;
	printf("\n      i= %d ", i);
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -9223372036854775807;
	printf("\n      q= %d ", q);
	if (q < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	printf("\n   False ");
}
