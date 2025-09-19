#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned long long i;
	unsigned long long int q;
	i = 18446744073709551615;
	if (i > 0)
	{
		printf("\n   Ok  ");
	}
	else
	{
		printf("\n   False ");
	};
	if (i == 18446744073709551615)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n  False ");
	};
	q = 12;
	if (q > 0)
	{
		printf("\n     Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (q == 12)
	{
		printf("\n    Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	q = 18446744073709551615;
	if (q == i)
	{
		printf("\n     Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
