#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	long double float w, t;
	w = -120e1000;
	t = -1e1000;
	i = w * t;
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = -120e1000;
	t = 1e1000;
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
