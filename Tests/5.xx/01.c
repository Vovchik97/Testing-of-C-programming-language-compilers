#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	i = 32767;
	printf("\n     i= %d ", i);
	char i;
	i = "tip char";
	printf("\n     i= %d ", i);
	if (i == "tip char")
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
