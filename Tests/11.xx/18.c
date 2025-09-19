#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, z;
	i = 9;
	z = (++i) / 5;
	if (z == 2)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	z = 1; /*  ekvivalent  z++ = ++z  */
	z++;
	i = 1;
	++i;
	if (z == i)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
