#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long int i;
	i = 2147483647 + 1;
	if (i < 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 2147483649 - 1;
	if (i < 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
