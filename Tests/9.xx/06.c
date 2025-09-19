#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, r;
	signed long int li;
	li = -700;
	i = -1;
	r = li + i;
	if (sizeof(li) >= sizeof(i))
	{
		printf("\n  Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(li))
	{
		printf("\n  Ok");
	}
	else
	{
		printf("\n   False ");
	};
	r = li - i;
	if (sizeof(li) >= sizeof(i))
	{
		printf("\n  Ok");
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
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (sizeof(r) == sizeof(li))
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
}
