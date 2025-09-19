#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	double float EPSILON;
	EPSILON = 2.2204460492503131E-16;
	if ((1.0 + EPSILON) == 1)
	{
		printf("\n     Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
