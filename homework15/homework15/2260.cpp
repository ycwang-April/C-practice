//#include <stdio.h>
//int judge(int num)
//{
//	int n[100] = { 0 };
//	int k = 0;
//	while (num != 0)
//	{
//		n[k++] = num % 10;
//		num /= 10;
//	}
//	for (int i = 0; i < k; i++)
//	{
//		if (n[i] == 4)
//			return 1;
//		else if (n[i] == 8 && n[i + 1] == 3)
//			return 1;
//	}
//	return 0;
//}
//int main()
//{
//	int m, n;
//	while (scanf_s("%d %d", &m, &n) != EOF&&m!=0&&n!=0)
//	{
//		int count = 0;
//		for (int i = m; i <= n; i++)
//		{
//			if (judge(i) == 0)
//				count++;
//		}
//		printf("%d\n", count);
//	}
//	return 0;
//}