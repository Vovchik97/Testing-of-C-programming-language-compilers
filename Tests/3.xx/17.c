#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	char i;
	signed char n;
	unsigned char o;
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
