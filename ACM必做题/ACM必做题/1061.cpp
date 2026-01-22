//#include <stdio.h>
//int main()
//{
//	int n;
//	int arr[100][100] = { 0 };
//	while (scanf_s("%d", &n) != EOF && n != 0)
//	{
//		for (int i = 0; i < n; i++)
//		{
//			arr[i][i] = 1;
//			arr[i][0] = 1;
//		}
//		if (n > 2)
//		{
//			for (int i = 2; i < n; i++)
//			{
//				for (int j = 1; j < i ; j++)
//				{
//					arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
//				}
//			}
//		}
//		for (int i = 0; i < n; i++)
//		{
//			for (int j = 0; j <= i; j++)
//			{
//				if (j==0)
//				    printf("%d", arr[i][j]);
//				else 
//					printf(" %d", arr[i][j]);
//			}
//			printf("\n");
//		}
//		printf("\n");
//	}
//	return 0;
//}