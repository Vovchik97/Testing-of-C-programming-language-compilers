#include <stdio.h>
#include <float.h>
int main()
{
	float f;
	f = 0.1e38;
	printf("\n   1razryd   ");
	f = 0.11e38;
	printf("\n   2razryd  ");
	f = 0.111e38;
	printf("\n  3razryd      ");
	f = 0.1111e38;
	printf("\n   4razryd    ");
	f = 0.11111e38;
	printf("\n   5razryd    ");
	f = 0.111111e38;
	printf("\n   6razryd   standard  ");
	printf("\n     Ok ");
	f = 0.1111111e38;
	printf("\n   7razryd   ");
	f = 0.11111111e38;
	printf("\n   8razryd   ");
	printf("\n     False ");
}
