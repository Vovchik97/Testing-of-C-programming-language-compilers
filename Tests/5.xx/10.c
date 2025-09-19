#include <stdio.h>
#include <limits.h>
int main()
{
	int count = 1;
label:
	printf("\n %d ", count++);
	if (count <= 5)
		goto label;
	printf("\n Ok ");
}
