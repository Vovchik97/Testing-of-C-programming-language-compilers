#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned long int i;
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
	};
	f = 0. 4294967295e10;
	i = f;
	if (i == 4294967295)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
