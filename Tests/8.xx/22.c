#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f;
	double float df;
	long double float ldf;
	f = -1e10;
	df = f;
	ldf = f;
	if (df == -1e10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (ldf == -1e10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
