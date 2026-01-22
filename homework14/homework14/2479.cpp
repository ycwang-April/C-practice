#include <stdio.h>
#include <stdlib.h>
int main()
{
	int n=0, m=1, p=0,cl=0,k=0;
	scanf_s("%d,%d,%d", &n, &m, &p);
	int* p1 = (int*)malloc((n + 1) * sizeof(int));
	if (p1 == NULL)
	{
		printf("内存分配失败，程序退出");
		return -1;
	}
	int* p2 = (int*)malloc((m - 1) * sizeof(int));
	if (p2 == NULL)
	{
		printf("内存分配失败，程序退出");
		return -1;
	}
	int test = n;
	for (int i = 1; i <= n; i++)
		p1[i] = 0;
	int count = 0;
	while (test != m - 1)
	{
		int num = 0;
		for (int i = 1; i <= n; i++)
		{
			if (test == m - 1)
				break;
			if (p1[i] == 0)
				num++;
			if (num % m == 0 && p1[i] == 0)
			{
				p1[i] = 1;
				count++;
				test--;
				if (count == p)
					cl = i;
			}
		}
		num = 0;
		for (int i = n; i >=1; i--)
		{
			if (test == m - 1)
				break;
			if (p1[i] == 0)
				num++;
			if (num % m == 0&&p1[i]==0)
			{
				p1[i] = 1;
				count++;
				test--;
				if (count == p)
					cl = i;
			}
		}
	}
	for (int i = 1; i < n; i++)
	{
		if (p1[i] == 0)
			p2[k++] = i;
	}
	for (int i = 0; i < k; i++)
		printf("%d ", p2[i]);
	printf("\n%d", cl);
	free(p1);
	free(p2);
	return 0;
}