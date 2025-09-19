#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long int i;
	i = 9223372036854775807 + 1;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 9223372036854775809 - 1;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
