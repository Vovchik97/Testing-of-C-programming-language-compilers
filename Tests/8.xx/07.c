#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned long long int q;
	float f;
	signed char ch;
	_Bool bol;
	i = -7;
	q = 10;
	f = 0.1e20;
	ch = "char";
	bol = i;
	if (bol == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	bol = q;
	if (bol == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	bol = f;
	if (bol == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	bol = ch;
	if (bol == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
