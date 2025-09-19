#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	char i;
	if (1 == sizeof(i))
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
