#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int x, y, z;
	x = 2;
	y = 2;
	z = x++ + ++y; // z=3+2=5
	if (z == 5)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	z = (x++) + (++y); // z=3+2=5
	if (z == 5)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
