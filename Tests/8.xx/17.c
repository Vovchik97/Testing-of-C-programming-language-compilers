#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned short i;
	float f;
	f = 0;
	i = f;
	if (i == 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	f = 0. 65535e5;
	i = f;
	if (i == 65535)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
