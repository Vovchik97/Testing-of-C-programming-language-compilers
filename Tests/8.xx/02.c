#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int q;
	i = -7;
	q = i;
	if (i == q)
	{
		printf("\n   False ");
	}
	else
	{
		printf("\n  Ok ");
	};
	q = -10;
	i = q;
	if (i == q)
	{
		printf("\n   False ");
	}
	else
	{
		printf("\n  Ok ");
	};
}
