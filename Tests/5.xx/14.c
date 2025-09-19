#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	unsigned int o;
	i = 32767;
	printf("\n     i= %d ", i);
	o = 65535;
	printf("\n    o= %d  ", o);
	if (o > i)
	{
		printf("\n    Ok  uni      ");
	}
	else
		printf("\n    False  no uni     ");
}
