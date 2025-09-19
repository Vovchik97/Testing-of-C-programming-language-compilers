#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	short int i;
	signed short int q;
	i = -32767;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (i == -32767)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -12;
	if (q < 0)
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (q == -12)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = -32767;
	if (q == i)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
