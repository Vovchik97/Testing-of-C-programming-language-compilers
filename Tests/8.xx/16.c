#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed short i;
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
	f = 0.32767e5;
	i = f;
	if (i == 32767)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
