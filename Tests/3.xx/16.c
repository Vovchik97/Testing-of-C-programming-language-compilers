#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float i;
	double n;
	long double l;
	if (sizeof(i) <= sizeof(n))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (sizeof(n) <= sizeof(l))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
