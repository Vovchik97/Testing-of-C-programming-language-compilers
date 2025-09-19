#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed char i = "44.99", a;
	unsigned int x, y = 127.9999999;
	char c = -3.9999999999;
	printf("\n     i= %d ", i);
	a = -20.33;
	printf("\n    a=  %d ", a);
	x = -454;
	printf("\n    x=  %d ", x);
	printf("\n   y=  %d ", y);
	printf("\n   c=  %d ", c);
	printf("\n     False ");
}
