#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	char i;
	i = "tip char";
	printf("\n    i= %d ", i);
	signed long long int i;
	i = 9223372036854775807;
	printf("\n    i= %d ", i);
	if (i == 9223372036854775807)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n    False ");
	};
}
