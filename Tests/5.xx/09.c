#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	int i[2][2] = {{1, 2}, {3}};
	i = "tip char";
	printf("%n     i= %d ", i);
	i[7] = 3;
	printf("\n     i[7]= %d ", i[7]);
	printf("\n     False ");
}
