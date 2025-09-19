#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	struct s
	{
		int i;
		const int ci;
	};
	const float pi;
	s.i = 100;
	s.ci = 200;
	printf("\n    s.i=%d ", s.i);
	pi = 3, 14;
	printf("\n    pi=%d ", pi);
	printf("\n     Ok ");
}
