#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned int i;
	i = 65535 * 65535;
	if (i >= 65535)
	{
		printf("\n    False ");
	}
	else
	{
		printf("\n   Ok ");
	};
	i = 65535 + 65535;
	if (i >= 65535)
	{
		printf("\n    False ");
	}
	else
	{
		printf("\n  Ok ");
	};
	i = 67535 - 1000;
	if (i >= 65535)
	{
		printf("\n    False ");
	}
	else
	{
		printf("\n   Ok ");
	};
	i = 67535 / 1;
	if (i >= 65535)
	{
		printf("\n    False ");
	}
	else
	{
		printf("\n   Ok ");
	};
}
