#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
	unsigned int q;
	i = 9223372036854775807;
	q = i;
	if (q == 65535)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = -9223372036854775807;
	q = i;
	if (q == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
