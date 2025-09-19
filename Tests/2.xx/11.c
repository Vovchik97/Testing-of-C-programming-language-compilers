#include <stdio.h>
#include <float.h>
int main()
{
	float f;
	int i;
	f = -1.111111e38;
	i = 0;
	while (i = 0)
	{
		printf("\n         %d ", f);
		f = f - 0.0000001e38;
		if (f == -9.999999e38)
		{
			printf("\n       dostignuto -9.999999Е38   ");
			i = 1;
		}
	}
}
