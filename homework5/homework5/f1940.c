/*#include <stdio.h>
int main()
{
	int l, row,i,res;
	int arr[100][2], quyu[100];
	scanf_s("%d %d", &l, &row);
	if (1 <= row && row <= 100)
	{
		res = l+1;
		for (i = 0; i < row; i++)
		{
			arr[i][0] = 0;
			arr[i][1] = 0;
			scanf_s("%d %d", &arr[i][0], &arr[i][1]);
		}
		for (i = 0; i < row; i++)
		{
			quyu[i] = 0;
			quyu[i] = arr[i][1] - arr[i][0] + 1;
			res = res - quyu[i];
		}
		for (i = 1; i < row; i++)
		{
			if (arr[i][0] <= arr[i - 1][0] && arr[i][1] >= arr[i - 1][1])
				res = res + quyu[i - 1];
			else if (arr[i][0] >= arr[i - 1][0] && arr[i][1] <= arr[i - 1][1])
				res = res + quyu[i];
			else if (arr[i][0] < arr[i - 1][0] && arr[i][1] >= arr[i - 1][0] && arr[i][1] < arr[i - 1][1])
				res = res + (arr[i][1] - arr[i - 1][0] + 1);
			else if ((arr[i][0] > arr[i - 1][0] && arr[i][0] <= arr[i - 1][1] && arr[i][1] > arr[i - 1][1]))
				res += arr[i - 1][1] - arr[i][0] + 1;
		}
		printf("%d", res);
	}
	return 0;
}*/