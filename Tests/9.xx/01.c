#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f, r;
	long double float ldf;
	ldf = -1e4000;
	f = -1e10;
	r = ldf + f;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(f) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf - f;
	if (sizeof(r) == 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(f) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf * f;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(f) == 10)
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	r = ldf / f;
	if (sizeof(r) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(f) == 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
