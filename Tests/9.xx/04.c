#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f, r, ff;
	ff = -7e10;
	f = -1e10;
	r = ff + f;
	if (sizeof(r) == sizeof(f))
	{
		printf("\n  Ok ");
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
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(ff))
	{
		printf("\n  Ok ");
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
		printf("\n  Ok");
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
