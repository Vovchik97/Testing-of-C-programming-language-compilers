#include <stdio.h>
#include <float.h>
int main()
{
	float EPSILON, eps, eps2, eps21;
	eps = 1.0;
	eps2 = eps * 0.5;
	eps21 = eps2 + 1.0;
	while (eps21 > 1.0)
	{
		eps = eps2;
		eps2 = eps * 0.5;
		eps21 = eps2 + 1.0;
	}
	else
	{
		printf("\n     float EPSILON= %f ", eps);
	}
}
