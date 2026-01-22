/*#include <stdio.h>
int main()
{
	int n1, n2,left,right;
	while (scanf_s("%d %d", &n1, &n2) != EOF)
	{
		if (n1 < n2 && 0 <= n1 && n1 <= 65536 && 0 <= n2 && n2 <= 65536)
		{
			left = n1;
			right = n2;
		}
		else if (n1 > n2 && 0 <= n1 && n1 <= 65536 && 0 <= n2 && n2 <= 65536)
		{
			left = n2;
			right = n1;
		}
		int sum = 0;
		for (int i = left + 1; i < right; i++)
		{
			if (i == 1)
			{
				i++;
			}
			if (i < right)
			{
				int isprime = 1;
				for (int j = 2; j * j <= i; j++)
				{
					if (i % j == 0)
						isprime = 0;
				}
				if (isprime == 1)
				{
					sum += i;
				}
			}
		}
		printf("%d\n", sum);
	}
	return 0;
}*/