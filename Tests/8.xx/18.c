#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long int i;
	double float f;
	f = 0;
	i = f;
	if (i == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	}
	f = 0. 2147483647e10;
	i = f;
	if (i == 2147483647)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	}
}
