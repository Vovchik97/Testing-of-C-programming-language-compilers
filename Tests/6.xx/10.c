#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	long long int i;
	signed long long int q;
	i = -9223372036854775807;
	if (i <= 0)
	{
		printf("\n     Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (i == -9223372036854775807)
	{
		printf("\n    Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	q = -12;
	if (q < 0)
	{
		printf("\n     Ok");
	}
	else
	{
		printf("\n     False ");
	};
	if (q == -12)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	q = -9223372036854775807;
	if (q == i)
	{
		printf("\n    Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
