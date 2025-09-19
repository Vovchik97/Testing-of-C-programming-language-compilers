#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
	unsigned long int q;
	i = 9223372036854775807;
	q = i;
	if (q == 4294967295)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = -9223372036854775807;
	q = i;
	if (q == 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
