#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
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
	f = 0.9223372036854775807e19;
	i = f;
	if (i == 9223372036854775807)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
