#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
	unsigned long long int q;
	i = 7;
	q = i;
	if (i == q)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (q == 7)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = 10;
	i = q;
	if (i == q)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (i == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
