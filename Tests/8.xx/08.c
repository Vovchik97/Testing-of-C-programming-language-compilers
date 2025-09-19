#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int q;
	i = 7;
	q = i;
	if (i == q)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	q = 7;
	i = q;
	if (q == i)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
