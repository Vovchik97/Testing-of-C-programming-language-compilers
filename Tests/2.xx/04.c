#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float i;
	i = 0.37E38;
	printf("\n     i= %f ", i);
	i = -0.37E38;
	printf("\n      i= %f ", i);
	i = 0.17E-38;
	printf("\n     i= %f ", i);
	i = -0.17E-38;
	printf("\n     i= %f ", i);
	i = 0.00037E38;
	printf("\n     i= %f ", i);
	i = -0.00037E38;
	printf("\n     i= %f ", i);
	i = 0.00017E-38;
	printf("\n     i= %f ", i);
	i = -0.00017E-38;
	printf("\n     i= %f ", i);
	i = 37.037E37;
	printf("\n    i= %f ", i);
	i = -37.037E37;
	printf("\n   i= %f   ", i);
	i = 10.017E-37;
	printf("\n     i= %f ", i);
	i = -10.017E-37;
	printf("\n     i= %f ", i);
	i = 0.000037;
	printf("\n      i= %f ", i);
	i = -0.000037;
	printf("\n    i= %f ", i);
	printf("\n     Ok ");
}
