#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned long long int i;
	double float f;
	f = 0;
	i = f;
	if (i == 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	f = 0.18446744073709551615e20;
	i = f;
	if (i == 18446744073709551615)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
