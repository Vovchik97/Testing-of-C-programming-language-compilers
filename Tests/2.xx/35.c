#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	long double float EPSILON;
	EPSILON = 1.084202172485504E-19;
	if ((1.0 + EPSILON) == 1)
	{
		printf("\n     Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
