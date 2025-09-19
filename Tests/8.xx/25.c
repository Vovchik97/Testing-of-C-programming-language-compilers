#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f;
	double float df;
	df = -1e200;
	f = df;
	if (f < -1e200)
	{
		printf("\n  Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (f < -1e39)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
