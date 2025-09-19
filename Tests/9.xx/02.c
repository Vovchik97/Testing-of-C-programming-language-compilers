#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	double float df, r;
	long double float ldf;
	ldf = -1e4000;
	df = -1e100;
	r = ldf + df;
	if (sizeof(r) == 10)
	{
		printf("\n  Ok  ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(df) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf - df;
	if (sizeof(r) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(df) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf * df;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(df) == 10)
	{
		printf("\n  Ok");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf / df;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(df) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
