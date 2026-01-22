#include <stdio.h>
int main()
{
	int a, b, c = 0;
	char mat;
	while (scanf("%d %c %d\n", &a, &mat, &b) != EOF)
	{
		if (mat == '+' )
		{
			c = a + b;
				printf("%d\n", c);
		}
		else if (mat == '-')
		{
			c = a - b;
				printf("%d\n", c);
		}
		else if (mat == '*')
		{
			c = a * b;
			printf("%d\n", c);
		}
		else if (mat == '/')
		{
			c = a / b;
			printf("%d\n", c);
		}
	}
	return 0;
}
