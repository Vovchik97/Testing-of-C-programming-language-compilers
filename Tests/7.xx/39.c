#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed char i;
	i = 127 + 1;
	if (i < 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 129 - 1;
	if (i < 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
