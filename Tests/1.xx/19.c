#include <stdio.h>
#include <limits.h>
int main()
{
	unsigned long int i;
	i = 0;
	printf("\n     i= %d ", i);
	i = 4294967295;
	printf("\n      i= %d ", i);
	i = 370;
	printf("\n     i= %d ", i);
	i = 2147483647;
	printf("\n     i= %d ", i);
	printf("\n     Ok ");
}
