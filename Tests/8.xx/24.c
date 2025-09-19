#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f;
	double float df;
	df = -1e10;
	f = df;
	if (f == -1e10)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
