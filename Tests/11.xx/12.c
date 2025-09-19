#include <stdio.h>
#include <limits.h>
int main()
{
	signed int g, h, f;
	g = 10;
	h = 5;
	f = g /* */ / h; // эквивалент f = g / h;
	if (f == 2)
	{
		printf("\n  Ok ");
	}
	else
	{
		printf("\n   False ");
	};
	f = g	 //* */o
		+ h; // эквивалент  f= g+ h;
	if (f == 15)
	{
		printf("\n Ok ");
	}
	else
	{
		printf("\n   False ");
	};
}
