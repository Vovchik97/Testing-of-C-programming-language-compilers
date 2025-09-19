#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	double float f;
	f = -1e4000 + 7e4000;
	if (sizeof(f) = 10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	f = -1e4000 - 7e4000;
	if (sizeof(f) = 10)
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	f = -1e10 * 7e400;
	if (sizeof(f) = 10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
