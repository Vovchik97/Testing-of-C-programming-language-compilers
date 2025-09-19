#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	char i;
	i = "tip char";
	printf("\n     i= %d ", i);
	int t[100];
	t[7] = 3;
	i = t[7];
	printf("\n    i= %d ", i);
	if (i = t[7])
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
