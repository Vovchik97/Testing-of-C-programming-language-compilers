#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, z;
	i = 0X9;
	printf("\n     i= %d ", i);
	if (i == 9)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	z = i + 1;
	printf("\n   z=   %d ", z);
	if (i == 10)
	{
		printf("\n   False ");
	}
	else
	{
		printf("\n   Ok ");
	};
	if (i == 0XA)
	{
		printf("\n  False ");
	}
	else
	{
		printf("\n   Ok ");
	};
	i = i + 1;
	if (i == 0XA)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
