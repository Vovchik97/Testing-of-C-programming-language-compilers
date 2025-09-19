#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	short i;
	signed short n;
	unsigned short o;
	if (sizeof(i) == sizeof(n))
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (sizeof(n) == sizeof(o))
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
