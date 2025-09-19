#include <io.h>
test1()
{
	goto label;
}
test2()
{
label:
	printf("\n   test2() ");
	printf("%n     False ");
};
int main()
{
	test1();
}
