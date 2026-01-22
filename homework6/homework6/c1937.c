/*#include <stdio.h>
int main()
{
	int num1, num2, num3;
	scanf_s("%d", &num1);
	num2 = num1 * num1;
	num3 = num2 * num1;
	int test1, test2, test3, fz1=0, fz2=0, fz3=0;
	test1 = num1;
	test2 = num2;
	test3 = num3;
	while (test1 != 0)
	{
		fz1 = test1% 10 + fz1 * 10;
		test1 /= 10;
	}
	while (test2 != 0)
	{
		fz2 = test2 % 10 + fz2 * 10;
		test2 /= 10;
	}
	while (test3 != 0)
	{
		fz3 = test3 % 10 + fz3 * 10;
		test3 /= 10;
	}
	if (num1 == fz1 && num2 == fz2 && num3 == fz3)
	{
		printf("%d是三重回文数", num1);
	}
	else
		printf("%d不是三重回文数", num1);
	return 0;
}*/