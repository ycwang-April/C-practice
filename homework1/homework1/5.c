#include <stdio.h>
int main()
{
	int a, b,c = 0;
	while (scanf("%d", &a) != EOF)
	{
		if (10<=a&&a<=100)
		{ 
			b = a * a * a;
			c = b % 1000;
			printf("%d\n", c);
		}
	}
	return 0;
}