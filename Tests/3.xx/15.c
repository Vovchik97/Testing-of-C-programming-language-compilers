#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	short i;
	int n;
	long l;
	if (1 <= sizeof(i))
	{
		printf("\n Ok  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (sizeof(i) <= sizeof(n))
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (sizeof(n) <= sizeof(l))
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
