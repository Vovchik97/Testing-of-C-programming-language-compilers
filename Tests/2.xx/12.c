#include <stdio.h>
#include <float.h>
int main()
{
	double float f;
	int i;
	f = 1.1111111111e308;
	i = 0;
	while (i = 0)
	{
		printf("\n         %d ", f);
		f = f - 0.00000000001e308;
		if (f == -9.9999999999e308)
		{
			printf("\n      dostignuto  -9.9999999999Е308  ");
			i = 1;
		}
	}
}
