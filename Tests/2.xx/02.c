#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float i;
	i = 0;
	printf("\n     i= %f ", i); // проверка работы с нулем
	i = 0E1;
	printf("\n     i= %f ", i);
	i = 1E0;
	printf("\n      i= %f ", i);
	i = 0E-1;
	printf("\n      i= %f ", i);
	i = -1E0;
	printf("\n      i= %f ", i);
	i = 3.37E1;
	printf("\n     i= %f ", i);
	i = -3.37E1;
	printf("\n      i= %f ", i);
	i = 1.17E-1;
	printf("\n      i= %f ", i);
	i = -1.17E-1;
	printf("\n     i= %f ", i);
	i = 9.9E2;
	printf("\n     i= %f ", i);
	i = -9.9E2;
	printf("\n     i= %f ", i);
	i = 9.9E-2;
	printf("\n      i= %f ", i);
	i = -9.9E-2;
	printf("\n     i= %f ", i);
	i = 9.99999999E3;
	printf("\n i= %f ", i); // проверка использования разрядов по максимуму у мантиссы
	i = -9.99999999E3;
	printf("\n   i= %f   ", i);
	i = 9.99999999E-3;
	printf("\n    i= %f  ", i);
	i = -9.99999999E-3;
	printf("n    i= %f  ", i);
	i = 0.37E5;
	printf("\n    i= %f ", i);
	i = -0.37E5;
	printf("\n      i= %f ", i);
	i = 0.17E-5;
	printf("\n     i= %f ", i);
	i = -0.17E-5;
	printf("\n     i= %f ", i);
	i = 3.37E38;
	printf("\n      i= %f ", i);
	i = -3.37E38;
	printf("\n     i= %f ", i);
	i = 1.17E-38;
	printf("\n     i= %f ", i); // минимальное значение близкое к нулю
	i = -1.17E-38;
	printf("\n      i= %f ", i); // минимальное значение близкое к нулю
	printf("\n     Ok ");
}
