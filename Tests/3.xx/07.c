#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i = 44, a;
	unsigned int x, y = 127;
	float z = 4.5E20;
	double float f = 4.53E100;
	char c = «char»;
	printf("\n     i= %d ", i);
	a = -200;
	printf("\n    a= %d ", a);
	x = 454;
	printf("\n    x= %d ", x);
	printf("\n   y=   %d ", y);
	printf("\n   z=  %d ", z);
	printf("\n   f=  %d ", f);
	printf("\n   c=   %d ", c);
	printf("\n     Ok ");
}
