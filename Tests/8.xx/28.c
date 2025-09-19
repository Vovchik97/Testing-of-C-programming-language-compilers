#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float f;
	long double float ldf;
	ldf = -1e10;
	f = ldf;
	if (f == -1e10)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
