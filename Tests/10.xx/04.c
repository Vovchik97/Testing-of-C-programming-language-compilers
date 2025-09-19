#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int *p = 0, *z = 0;
	char *w = 0;
	if (*p == *z)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (p == z)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	f(*p == *w) { printf("\n   Ok "); }
	else
	{
		printf("\n   False ");
	};
	if (p == w)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
