#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int i;
	i = 32767;
	printf("\n     i= %d ", i);
	i = 65535;
	printf("\n     i= %d ", i);
	printf("\n    Ok ");
	if (i == 65535)
	{
		printf("\n Ok  ");
	}
	else
	{
		printf("\n  False");
	};
}
