////错误点:忽略了只有一正一负，其他全是0的情况
#include <stdio.h>
void bubblesort(int a[], int n);
int main()
{
	int n;
	while (scanf("%d", &n) != EOF)
	{
		int k1 = 0, k2 = 0, k3 = 0, res = 1;
		int a[500] = { 0 }, zhengshu[100] = { 0 }, fushu[100] = { 0 };
		for (int i = 0; i < n; i++)
		{
			scanf("%d", &a[i]);
			if (a[i] > 0)
				zhengshu[k1++] = a[i];
			else if (a[i] < 0)
				fushu[k2++] = a[i];
			else
				k3++;
		}
		if (k1 < 2 && k2 < 2)
		{
			printf("0\n");
			continue;
		}
		bubblesort(zhengshu, k1);
		bubblesort(fushu, k2);
		if (k2 % 2 == 0)
		{
			for (int i = 0; i < k2; i++)
				res *= fushu[i];
		}
		else
		{
			for (int i = 0; i < k2 - 1; i++)
				res *= fushu[i];
		}
		for (int i = 0; i < k1; i++)
			res *= zhengshu[i];
		printf("%d\n", res);
	}
	return 0;
}
void bubblesort(int a[], int n)
{
	for (int i = 0; i < n - 1; i++)
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (a[j] > a[j + 1])
			{
				int temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
		}
}