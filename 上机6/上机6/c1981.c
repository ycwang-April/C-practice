/*#include <stdio.h>
int main()
{
	int num,res=0;
	int arr[6][6] = { 0 };
	scanf_s("%d", &num);
	for (int i = 0; i < num; i++)
	{
		for (int j = 0; j < num; j++)
		{
			if (j != num - 1)
				scanf_s("%d ", &arr[i][j]);
			else if (j == num - 1)
				scanf_s("%d", &arr[i][j]);
		}
	}
	for (int i = 0; i < num; i++)
	{
		int max = 0;
		max = arr[i][0];
		int count = 0;
		for (int j = 1; j < num; j++)
		{
			if (arr[i][j] > max)
			{
				max = arr[i][j];
				count = j;
			}
		}
		int jishu = 0;
		for (int k = 0; k < num; k++)
		{
			int min = arr[i][count];
			if (min <= arr[k][count])
			{
				jishu++;
			}
		}
		if (jishu == num)
		{
			printf("%d %d", i, count);
			res++;
		}
	}
	if (res == 0)
		printf("NO");
	return 0;
}*/