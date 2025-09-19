#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed long long int i;
	unsigned long long int q, w;
	i = 1;
	q = 50;
	w = i + q;
	if (w == 51)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = i * q;
	if (w == 50)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = q / i;
	if (w == 50)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	w = q - i;
	if (w == 49)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
