#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	double float df;
	long double float ldf;
	df = -1e10;
	ldf = df;
	if (ldf == -1e10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
