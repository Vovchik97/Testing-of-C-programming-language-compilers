#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	unsigned char i;
	unsigned short q;
	unsigned short int w;
	unsigned int e;
	unsigned long int r;
	unsigned long long int t;
	i = 255;
	q = i;
	w = i;
	e = i;
	r = i;
	t = i;
	printf("\n  Ok ");
	q = 65535;
	w = q;
	e = q;
	r = q;
	t = q;
	printf("\n  Ok ");
	r = 4294967295;
	t = r;
	printf("\n Ok ");
}
