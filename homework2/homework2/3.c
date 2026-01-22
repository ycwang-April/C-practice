/*#include <stdio.h>
int main()
{
	int cols;
	int n = 0;
	while (scanf_s("%d", &n) != EOF && 1 <= n && n <= 9)
	{
		int row = 1, i = 1;
		for (row = 1; row <= 2 * n - 1; row++)
		{
			for (cols = 1; cols <= 2 * n - 1; cols++)
			{
				if (cols <= n - row)
				{
					printf(" ");
				}
				else if (cols > n - row && cols <= n && row != 1 || row != 2 * n - 1)
				{
					while (i <= row)
					{
						printf("%d", i);
						i++;
					}
				}
				else if (cols > n && i != 1)
				{
					i--;
					printf("%d", i);
				}
				else if (cols >= n && i == 1)
				{
					printf("1\n");
					break;
				}

			}
		}
	}
	return 0;
}*/