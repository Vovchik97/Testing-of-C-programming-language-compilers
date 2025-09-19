#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	double float w, t;
	w = -120e100;
	t = -1e100;
	i = w * t;
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = -120e100;
	t = 1e100;
	i = w * t;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = w + t;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = w - t;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = w / t;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
