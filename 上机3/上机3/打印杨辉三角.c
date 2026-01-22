/*#include <stdio.h>
int main()
{
	int n;
	int num[15][15] = {0};
	while (scanf_s("%d", &n) != EOF&&0<=n&&n<=15)
	{
		int i, j;
		num[2][2] = 1;
		for (i = 1; i <= n;i++)
		{   
			num[i][1] = 1;
			if (i == 1)
		    	printf("1\n");
			else
			{
				for (j = 1; j <= i; j++)
				{
					if (j == 1)
						printf("1 ");
					else if (j > 1 && j < i)
					{
						num[i][j] = num[i - 1][j - 1] + num[i - 1][j];
						printf("%d ", num[i][j]);
					}
					else if (j == i)
					{
						num[i][j] = 1;
						printf("%d\n",num[i][j]);
					}
				}
			}
		}
	}
	return 0;
}*/