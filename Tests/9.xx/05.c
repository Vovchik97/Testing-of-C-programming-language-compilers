#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int f, r, ff;
	ff = -700;
	f = -1;
	r = ff + f;
	if (sizeof(r) == sizeof(f))
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(ff))
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	r = ff - f;
	if (sizeof(r) == sizeof(f))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(ff))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ff * f;
	if (sizeof(r) == sizeof(f))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(ff))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = ff / f;
	if (sizeof(r) == sizeof(f))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(ff))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
