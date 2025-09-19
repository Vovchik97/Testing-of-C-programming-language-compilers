#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, r;
	unsigned long int li;
	li = 70000;
	i = 10;
	r = li + i;
	if (sizeof(li) >= sizeof(i))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(li))
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = li - i;
	if (sizeof(li) >= sizeof(i))
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(li))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = li * i;
	if (sizeof(li) >= sizeof(i))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(li))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = li / i;
	if (sizeof(li) >= sizeof(i))
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(li))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
