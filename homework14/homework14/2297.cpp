//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	int n;
//	scanf_s("%d", &n);
//	for (int i = 0; i < n; i++)
//	{
//		int m;
//		scanf_s("%d", &m);
//		getchar();
//		char fruit[100][100] = { 0 };
//		int up[100] = { 0 };
//		for (int j = 0; j < m; j++)
//			scanf_s("%s%d", fruit[j],100, &up[j]);
//		for (int a = 0; a < m - 1; a++)
//		{
//			for (int b = 0; b < m - 1 - a; b++)
//			{
//				if (up[b] > up[b + 1])
//				{
//					int temp = up[b];
//					up[b] = up[b + 1];
//					up[b + 1] = temp;
//					char temps[100] = { 0 };
//					strcpy_s(temps, 100, fruit[b]);
//					strcpy_s(fruit[b], 100, fruit[b + 1]);
//					strcpy_s(fruit[b + 1], 100, temps);
//				}
//			}
//		}
//		for (int j = 0; j < m; j++)
//		{
//			printf("%s %d\n", fruit[j], up[j]);
//		}
//	}
//	return 0;
//}