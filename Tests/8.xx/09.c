#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int q;
	i = -7;
	q = i;
	if (q == i)
	{
		printf("\n  False ");
	}
	else
	{
		printf("\n   Ok ");
	};
	if (q == 0)
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n  False ");
	};
}
