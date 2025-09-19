#include <stdio.h>
#include <limits.h>
int main()
{
	unsigned short int i;
	i = -65535;
	printf("\n     i= %d ", i);
	i = -32800;
	printf("\n     i= %d ", i);
	i = 65536;
	printf("\n      i= %d ", i);
	i = 65800;
	printf("\n      i= %d ", i);
	printf("\n     False ");
}
