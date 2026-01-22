#include <stdio.h>			                   
int main()
{
	int a, b, c, multiply = 0;
	float add, average = 0;
	while (scanf("%d %d %d", &a, &b, &c) != EOF)
	{
		add = a + b + c;
		multiply = a * b * c;
		average = add / 3.0;
		printf("%.0f %d %.2f\n", add, multiply, average);         /*´íÎóÎª»»ĞĞ */
	}
	return 0;
}