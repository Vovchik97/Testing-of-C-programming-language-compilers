#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f;
	long double float ldf;
	ldf = -1e4000;
	f = ldf;
	if (f < -1e309)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (f < -1e39)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
