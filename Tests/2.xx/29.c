#include <stdio.h>
#include <float.h>
int main()
{
	float accurate = 0.123456790987654321;
	double more_accurate = 0.1234567890987654321;
	printf("\n znach. float\t %21.19f\n ", accurate);
	//  float 0.1234567890432815550
	printf("\n znach. double\t %21.19f\n ", more_accurate);
	//  double 0.1234567890987654380
	printf("\n     Ok ");
}
