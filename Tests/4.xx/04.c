#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	long double float x, y;
	float z;
	x = 1.7e3000;
	printf("\n     x= %f ", x);
	y = 2.3e3000;
	printf("\n    y= %f ", y);
	z = x + y;
	printf("\n    z=x+y= %f ", z);
	z = y + z;
	printf("\n   z=y+z=  %f ", z);
	if (z == 4E3000)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
