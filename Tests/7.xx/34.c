#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed short i;
	i = -0;
	if (i == 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
