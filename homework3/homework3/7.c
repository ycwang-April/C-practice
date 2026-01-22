/*#include <stdio.h>
int main()
{
	int n, i;
	float num[50] = {0};
	scanf("%d", &n);
	if (0 < n && n < 50)
	{
		float max, min;
		for (i = 1; i <= n; i++)
		{
			float number;
			if (i < n)
			{
				scanf("%f ", &number);
			}
			else if (i == n)
			{
				scanf("%f", &number);
			}
			num[i] = number;
			if (num[i + 1] > num[i])
				max = num[i + 1];
			if (num[i + 1] < num[i])
				min = num[i + 1];
		}
		for (i = 1; i <= n; i++)
		{
			if (i < n)
			{
				num[i] = (num[i] - min) / (max - min);
				printf("%.3f ", num[i]);
			}
			else if (i == n)
			{
				num[i] = (num[i] - min) / (max - min);
				printf("%.3f", num[i]);
			}
		}
	}
	return 0;
}*/


#include <stdio.h>
int main()
{
	int n, i;
	float num[50] = { 0 };
	scanf_s("%d", &n);
	if (0 < n && n < 50)
	{
		float max, min;
		for (i = 0; i < n; i++)
		{
			scanf_s("%f", &num[i]);
			max = num[0];
			min = num[0];
		}
		for (i = 0; i < n; i++)
		{
			if (num[i] > max)
				max = num[i];
			if (num[i] < min)
				min = num[i];
		}
		for (i = 0; i < n; i++)
		{
			num[i] = (num[i] - min) / (max - min);
			printf("%.3f ", num[i]);
		}
	}
	return 0;
}