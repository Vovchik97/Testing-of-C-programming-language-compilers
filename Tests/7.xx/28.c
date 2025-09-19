#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed short i;
	unsigned short q;
	i = 65535;
	printf("\n      i= %d ", i);
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -32767;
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
