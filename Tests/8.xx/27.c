#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	double float df;
	long double float ldf;
	ldf = -1e4000;
	df = ldf;
	if (df < -1e4000)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (df < -1e309)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
