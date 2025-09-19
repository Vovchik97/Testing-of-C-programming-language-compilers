#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float EPSILON;
	EPSILON = 9.53674316E-07;
	if ((1.0 + EPSILON) == 1)
	{
		printf("\n     Ok ");
	}
	else
	{
		printf("\n     False ");
	}
}
