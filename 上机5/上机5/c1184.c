/*#include <stdio.h>
int main()
{
	int min, i, j, num1, num2, gyues, gbeis;
	scanf_s("%d %d", &num1, &num2);
	if (num1 <= num2)
		min = num1;
	else if (num1 > num2)
		min = num2;
	for (i = 1; i <= min; i++)
	{
		if (num1 % i == 0 && num2 % i == 0)
			gyues = i;
	}
	gbeis = num1 * num2 / gyues;
	printf("%d %d", gbeis, gyues);
	return 0;
}*/