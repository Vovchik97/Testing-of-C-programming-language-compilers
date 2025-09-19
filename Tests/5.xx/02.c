#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	char i;
	i = "tip char";
	printf("\n     i= %d ", i);
	signed int i;
	i = 32767;
	printf("\n     i= %d ", i);
	if (i == 32767)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
