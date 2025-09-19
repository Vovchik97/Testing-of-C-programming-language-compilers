#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	long int i;
	signed long int q;
	i = -2147483647;
	if (i < 0)
	{
		printf("\n Ok   ");
	}
	else
	{
		printf("\n     False ");
	};
	if (i == -2147483647)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	q = -12;
	if (q < 0)
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n False ");
	};
	if (q == -12)
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -2147483647;
	if (q == i)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n  False ");
	};
}
