#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed short int i;
	i = 32767 + 1;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 32769 - 1;
	if (i < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
