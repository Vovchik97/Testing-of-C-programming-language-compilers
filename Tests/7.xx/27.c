#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed char i;
	unsigned char q;
	i = 255;
	printf("\n      i= %d ", i);
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -127;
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
