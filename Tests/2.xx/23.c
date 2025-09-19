#include <stdio.h>
#include <float.h>
int main()
{
	float f;
	int i;
	f = 1e-1;
	i = 0;
	while (i = 0)
	{
		printf("\n         %d ", f);
		f = f * 1e-1;
		if (f == 1e-99)
		{
			printf("\n      dostignuto 1Е-99   ");
			i = 1;
		}
	}
}
