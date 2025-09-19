#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, r;
	long double float ldf;
	ldf = -1e4000;
	i = -1;
	r = ldf + i;
	if (sizeof(r) == 10)
	{
		printf("\n  Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(i) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf - i;
	if (sizeof(r) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(i) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf * i;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(i) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf / i;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(i) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
