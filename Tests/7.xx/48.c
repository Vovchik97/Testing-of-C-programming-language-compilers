#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int q;
	i = 0;
	q = 0;
	if (i == q)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 100;
	q = 100;
	if (i == q)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
