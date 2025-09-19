#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	long i;
	signed long n;
	unsigned long o;
	if (sizeof(i) == sizeof(n))
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (sizeof(n) == sizeof(o))
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
