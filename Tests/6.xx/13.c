#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	int q;
	if (sizeof(i) == sizeof(q))
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	i = -32767;
	q = -32767;
	if (i == q)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("%\n     False ");
	};
}
