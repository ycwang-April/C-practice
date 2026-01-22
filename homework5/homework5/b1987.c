/*#include <stdio.h>
int main()
{
	int m,i,j;
	float arr[6][6] = { 0 };
	scanf_s("%d", &m);
	for (j = 0; j < m; j++)
	{
		for (i = 0; i < m; i++)
		{
			scanf_s("%f", &arr[j][i]);
		}
	}
	for (j = 0; j < m; j++)
	{
		float test;
		test = arr[j][j];
		for (i = 0; i < m; i++)
		{
			arr[j][i] /= test;
			if (i < m - 1)
				printf("%.2f ", arr[j][i]);
			else if (i == m - 1)
				printf("%.2f\n", arr[j][i]);
		}
	}
	return 0;
}*/