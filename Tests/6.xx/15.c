#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed char i;
	signed short q;
	signed short int w;
	signed int e;
	signed long int r;
	signed long long int t;
	i = -127;
	q = i;
	w = i;
	e = i;
	r = i;
	t = i;
	printf("\n   Ok");
	q = -32767;
	w = q;
	e = q;
	r = q;
	t = q;
	printf("\n Ok ");
	r = -2147483647;
	t = r;
	printf("\n  Ok ");
}
