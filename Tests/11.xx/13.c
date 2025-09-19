#include <stdio.h>
#include <limits.h>
#define glue(x, y) x##y
int main()
{
	signed int i;
	glue(/, /) k(); // ошибка синтаксиса, не комментируют
	printf("\n  False ");
}
