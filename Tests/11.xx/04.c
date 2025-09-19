#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i, z;
	i = 0X9;
	printf("\n     i= %d ", i);
	i = 0XA;
	printf("\n     i= %d ", i);
	i = 0Xa;
	printf("\n     i= %d ", i);
	i = 0X4F;
	printf("\n     i= %d ", i);
	i = 0X4Fd;
	printf("\n     i= %d ", i);
	i = 0x4Fd;
	printf("\n     i= %d ", i);
	printf("\n Ok ");
}
