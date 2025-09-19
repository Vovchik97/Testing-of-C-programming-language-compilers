#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i, w, t;
	w = -120;
	t = -1;
	i = w * t;
	if (i > 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = -120;
	t = 1;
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
