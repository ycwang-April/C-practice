/*#include <stdio.h>
int main()
{
	int i1,i2,k,row;
	scanf_s("%d", &row);
	int arr[1000][2] = { 0 }, res[1000][2] = {0};
	for (i1 = 0; i1 < row; i1++)
	{
		for (i2 = 0; i2 < 2; i2++)
		{
			res[i1][i2] = 0;
			scanf_s("%d", &arr[i1][i2]);
			if (0 <= arr[i1][i2] && arr[i1][i2] <= 99999)
			{
				for (k = 1; k < arr[i1][i2]; k++)
				{
					if (arr[i1][i2] % k == 0)
						res[i1][i2] += k;
				}
			}
		}
		if (res[i1][0] == arr[i1][1] && arr[i1][0] == res[i1][1])
			printf("YES\n");
		else
			printf("NO\n");
	}
	return 0;
}*/