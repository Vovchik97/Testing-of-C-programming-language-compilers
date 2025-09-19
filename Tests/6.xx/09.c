#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned long i;
	unsigned long int q;
	i = 4294967295;
	if (i > 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n  False ");
	};
	if (i == 4294967295)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = 12;
	if (q > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (q == 12)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = 4294967295;
	if (q == i)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
