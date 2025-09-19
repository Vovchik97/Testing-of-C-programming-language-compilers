#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, z;
	i = 2;
	i += 5; /* ravnosil  i=i+5 */
	if (i == 7)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	i = 5;
	z = (i++) * 5; /* ravnosil  z=i+5     i=i+1  */
	if (z == 25)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (i == 6)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
