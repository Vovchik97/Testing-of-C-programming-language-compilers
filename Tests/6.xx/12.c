#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed char i;
	char q;
	if (sizeof(i) == sizeof(q))
	{
		printf("\%n   Ok  ");
	}
	else
	{
		printf("\n   False ");
	};
	i = -127;
	q = -127;
	if (i == q)
	{
		printf("\n   Ok ");
	}
	else
	{
		printf("\n   False ");
	}
}
