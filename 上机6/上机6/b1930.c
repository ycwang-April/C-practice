/*#include <stdio.h>
int main()
{
	int num1,num2,min;
	scanf_s("%d  %d", &num1, &num2);
	if (num1 >= num2)
		min = num2;
	else if (num1 < num2)
		min = num1;
	int gys = 0,gbs=0;
	for (int i = 1; i <= min; i++)
	{
		if (num1 % i == 0 && num2 % i == 0)
			gys = i;
	}
	gbs = num1 * num2 / gys;
	printf("%d %d", gys, gbs);
	return 0;
}*/