#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float x, y, z;
	x = 1.7e5;
	printf("\n    x= %f ", x);
	y = 2.3e5;
	printf("\n     y= %f ", y);
	z = x + y;
	printf("\n    z=x+y= %f ", z);
	z = y + z;
	printf("\n   z=y+z=  %f ", z);
	if (z == 4E5)
	{
		printf("\n Ok   ");
	}
	else
	{
		printf("\n     False ");
	};
}
