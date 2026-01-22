//#include <stdio.h>
//int main()
//{
//	int i,j,k,l,a, b, c, d;
//	int stamp[4];
//	int arr[1000] = { 0 };
//	scanf_s("%d %d %d %d", &stamp[0], &stamp[1], &stamp[2], &stamp[3]);
//	int max = 1;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 3 - i; j++)
//		{
//			if (stamp[j] < stamp[j + 1])
//			{
//				int temp = stamp[j];
//				stamp[j] = stamp[j + 1];
//				stamp[j + 1] = temp;
//			}
//		}
//	}
//	for (i = 0; i <= 5; i++)
//	{
//		for (j = 0; j <= 5; j++)
//		{
//			for (k = 0; k <= 5; k++)
//			{
//				for (l = 0; l <= 5; l++)
//				{
//					if (i + j + k + l <= 5)
//					{
//						arr[(stamp[0] * i + stamp[1] * j + stamp[2] * k + stamp[3] * l)] = 1;
//					}
//				}
//			}
//		}
//	}
//	for (i = 1; i <= stamp[0] * 5; i++)
//	{
//		if (arr[i] != 1 && i < stamp[0] * 5)
//		{
//			printf("%d", i - 1);
//			break;
//		}
//		else if (arr[i] == 1 && i == stamp[0] * 5)
//			printf("%d", i);
//	}
//	return 0;
//}