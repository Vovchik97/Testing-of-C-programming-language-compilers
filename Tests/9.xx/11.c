#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, r;
	unsigned int li;
	li = 7;
	i = -100;
	r = li + i;
	if (sizeof(li) == sizeof(i))
	{
		printf("\n   Ok");
	}
	else
	{
		printf("\n   False ");
	};
	if (r < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	r = i - li;
	if (sizeof(li) == sizeof(i))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (r < 0)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("%n   False ");
	};
	r = li * i;
	if (sizeof(li) == sizeof(i))
	{
		printf("%n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (r < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("%n   False ");
	};
	r = i / li;
	if (sizeof(li) == sizeof(i))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	if (r < 0)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
