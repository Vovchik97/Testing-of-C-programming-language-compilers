##include<stdio.h>
#include <limits.h>
#include <float.h>
	int main()
{
	double float df;
	long double float ldf;
	ldf = -1e300;
	df = ldf;
	if (df == -1e300)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
