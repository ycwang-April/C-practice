#include <stdio.h>
int main()
{
	int n1, n2,i;
	scanf_s("%d %d", &n1, &n2);
	if (6 <= n1 && n1 < n2 && n2 <= 5000)
	{
		for (i = n1; i <= n2; i++)
		{
			int sumyz = 0,test=0;
			for (int j = 1; j <= i/2; j++)
			{
				if (i % j == 0)
					sumyz += j;
			}
			for (int j = 1; j <= sumyz/2; j++)
			{
				if (sumyz % j == 0)
					test += j;
			}
			if (test == i && i < sumyz)
				printf("%d %d\n", i, sumyz);
		}
	}
	return 0;
}