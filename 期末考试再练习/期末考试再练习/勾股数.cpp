//case 1:
//#include <stdio.h>
//int main()
//{
//	int m, n;
//	while (scanf_s("%d,%d", &m, &n) != EOF)
//	{
//		for (int i=m;i<n-1;i++)
//			for (int j=i+1;j<n;j++)
//				for (int k = j + 1; k <= n; k++)
//				{
//					if (i * i + j * j == k * k)
//						printf("%d^2+%d^2=%d^2\n", i, j, k);
//				}
//	}
//	return 0;
//}

//case 2:
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	int m, n;
//	while (scanf_s("%d,%d", &m, &n) != EOF)
//	{
//		int i=m, j=m+1, k=m+2;
//		while (i <= n - 2 && j <= n - 1 && k <= n)
//		{
//			if (i * i + j * j == k * k)
//				printf("%d^2+%d^2=%d^2\n", i, j, k);
//			if (i <= n - 2 && j <= n - 1 && k < n)
//				k++;
//			else if (i <= n - 2 && j < n - 1 && k == n)
//			{
//				k = i + 2;
//				j++;
//			}
//			else if (i <= n - 2 && j == n - 1)
//			{
//				i++;
//				j = i + 1;
//				k = i + 2;
//			}
//		}
//	}
//	return 0;
//}