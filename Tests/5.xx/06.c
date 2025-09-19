#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	char i;
	i = "tip char";
	printf("\n    i= %d  ", i);
	int i[100];
	i[7] = 3;
	printf("\n     i[7]= %d ", i[7]);
	if (i[7] == 3)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
