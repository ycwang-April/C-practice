#include<stdio.h>
int main()
{
	int n = 0;
	while (scanf("%d", &n) != EOF)
	{
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n - 1 - i; j++)
			{
				printf(" ");
			}
			for (int k = 0; k < i + 1; k++)
			{
				printf("%d", k + 1);
			}
			for (int q = i; q > 0; q--)
			{
				printf("%d", q);
			}
			printf("\n");
		}
		for (int i = 0; i < n - 1; i++)
		{
			for (int j = 0; j < i + 1; j++)
			{
				printf(" ");
			}
			for (int k = 0; k < n - 1 - i; k++)
			{
				printf("%d", k + 1);
			}
			for (int q = n - 2 - i; q > 0; q--)
			{
				printf("%d", q);
			}
			printf("\n");
		}
	}
	return 0;
}