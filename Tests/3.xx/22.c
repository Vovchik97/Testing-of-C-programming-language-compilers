#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	int octal_value = 0227; // 151
	int hex_value = 0xFF0;	// 4080
	if (octal_value == 151)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n     False ");
	};
	if (hex_value == 4080)
	{
		printf("\n    Ok ");
	}
	else
	{
		printf("\n     False ");
	};
}
