#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	float i;
	i = 0E100;
	printf("\n     i= %f ", i);
	i = 1E100;
	printf("\n      i= %f ", i);
	i = 0E-100;
	printf("\n     i= %f ", i);
	i = -1E100;
	printf("\n      i= %f ", i);
	i = 3.37E1.5;
	printf("\n      i= %f ", i);
	i = -3.37E1.5;
	printf("\n      i= %f ", i);
	i = 1.17E-1.5;
	printf("\n      i= %f ", i);
	i = -1.17E-1.5;
	printf("\n     i= %f ", i);
	// проверка использования разрядов по максимуму у мантиссы
	i = 9.9999999977E3;
	printf("\n      i= %f  ", i);
	i = -9.9999999977E3;
	printf("\n     i= %f ", i);
	i = 9.9999999977E-3;
	printf("\n      i= %f ", i);
	i = -9.9999999977E-3;
	printf("\n     i= %f ", i);
	i = 0.37E50;
	printf("\n      i= %f ", i);
	i = -0.37E50;
	printf("\n     i= %f ", i);
	i = 0.17E-50;
	printf("\n     i= %f ", i);
	i = -0.17E-50;
	printf("\n    i= %f  ", i);
	i = 3.37E39;
	printf("\n     i= %f ", i); // превышение по степени
	i = -3.37E39;
	printf("\n      i= %f ", i);
	i = 1.17E-39;
	printf("\n      i= %f ", i); // минимальное значение близкое к нулю
	i = -1.17E-39;
	printf("\n     i= %f", i); // минимальное значение близкое к нулю
	i = 3.9E38;
	printf("\n      i= %f ", i); // превышение по значению мантисы
	i = -3.9E38;
	printf("\n     i= %f ", i);
	i = 1.9E-38;
	printf("\n      i= %f ", i); // минимальное значение близкое к нулю
	i = -1.9E-38;
	printf("\n      i= %f ", i); // минимальное значение близкое к нулю
	printf("\n     False ");
}
