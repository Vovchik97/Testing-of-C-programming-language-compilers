#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
	signed int i;
	char ch;
	ch = " // b "; // четырех-символьный натягивают литерал
				   // */ // комментарий, не ошибка синтаксиса
	 //\
i=3; // часть комментария с двумя линиями
	/* // */ i = 7; // эквивалент i=7;
	printf("\n  Ok ");
}
