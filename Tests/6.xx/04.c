#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned short i;
	unsigned short int q;
	i = 65535;
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (i == 65535)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	q = 12;
	if (q > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (q == 12)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	q = 65535;
	if (q == i)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
