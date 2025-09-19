#include <stdio.h>
#include <float.h>
int main()
{
	long double float f;
	int i;
	f = -1.1111111111e4932;
	i = 0;
	while (i = 0)
	{
		printf("\n         %d ", f);
		f = f - 0.00000000001e4932;
		if (f == -9.9999999999e4932)
		{
			printf("=\n      dostignuto -9.9999999999Е4932  ");
			i = 1;
		}
	}
}
