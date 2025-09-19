#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, a[2];
	i = 2;
	i = i + 1;
	if (i == 3)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	a[i] = i;
	printf("\n   Ok ");
}
