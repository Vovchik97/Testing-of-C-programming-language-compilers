#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
	i = 1 - 0;
	if (i == 1)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = -0 + 1;
	if (i == 1)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = -0 * 1;
	if (i == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
