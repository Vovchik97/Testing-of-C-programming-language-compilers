#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long int i;
	unsigned long int q;
	i = 4294967295;
	printf("\n      i= %d ", i);
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -2147483647;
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
