#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int I;
	i = 32767;
	printf("\n     i= %d ", i);
	I = 65535;
	printf("\n    I=  %d ", I);
	printf("\n   i=   %d ", i);
	if (i == I)
	{
		printf("\n   False ");
	}
	else
	{
		printf("\n   Ok ");
	};
}
