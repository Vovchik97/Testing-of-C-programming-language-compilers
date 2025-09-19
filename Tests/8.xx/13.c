#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	signed long long int lon;
	float f;
	f = 0.777e2;
	if (f == 0.777e2)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = f;
	if (i == 77)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	}
	printf("\n   i=%d", i);
	lon = 0.3333e7;
	if (lon == 3333000)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
