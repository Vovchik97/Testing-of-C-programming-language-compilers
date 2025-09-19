#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	int positive = 32767;
	int negative = -32768;
	printf("\n %d + 1 ravno %d\n ", positive, positive + 1);
	printf("\n %d - 1 ravno %d\n ", negative, negative - 1);
	printf("\n     False ");
}
