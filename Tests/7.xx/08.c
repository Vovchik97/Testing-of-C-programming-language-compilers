#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned short i, w, t;
	signed short z;
	w = 1;
	t = 120;
	i = w - t;
	if (i > 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	z = w - t;
	if (z < 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
