#include <stdio.h>
#include <limits.h>
int main()
{
	signed int *p = 0;
	if (p == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (p != 0)
	{
		printf("\n   False ");
	}
	else
	{
		printf("\n   Ok ");
	};
}
