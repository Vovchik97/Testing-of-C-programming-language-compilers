#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float w, t;
	w = -120e10;
	t = -1e10;
	i = w * t;
	if (i > 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = -120e10;
	t = 1e10;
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
