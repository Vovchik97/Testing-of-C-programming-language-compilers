#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	i = 0xF * 2;
	printf("\n     i= %d ", i);
	if (i == 0x1E)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 07 * 2;
	printf("\n     i= %d ", i);
	if (i == 016)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 7 * 2;
	printf("\n     i= %d ", i);
	if (i == 14)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
