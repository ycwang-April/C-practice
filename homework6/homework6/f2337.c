//#include <stdio.h>
//int main()
//{
//	int num;
//	while (scanf_s("%d", &num) != EOF)
//	{
//		int test = num, fz = 0;
//		while (test != 0)
//		{
//			fz = fz * 10 + test % 10;
//			test /= 10;
//		}
//		if (fz == num)
//			printf("Yes\n");
//		else
//		{
//			char jz[10] = { '0','1','2','3','4','5','6','7','8','9' };
//			char arr[1000] = { 0 };
//			for (int i = 2; i < 10; i++)
//			{
//				test = num;
//				int k = 0;
//				while (test != 0)
//				{
//					arr[k] = jz[test % i];
//					test /= i;
//					k++;
//				}
//				if (k % 2 == 0)
//				{
//					int isHuiwen = 1;
//					for (int j = 0; j < k / 2; j++)
//					{
//						if (arr[j] != arr[k - j - 1])
//							isHuiwen = 0;
//					}
//					if (isHuiwen == 1)
//					{
//						printf("Yes\n");
//						break;
//					}
//					else if (isHuiwen == 0 && i == 9)
//						printf("No\n");
//				}
//				else if (k % 2 == 1)
//				{
//					int isHuiwen = 1;
//					for (int j = 0; j < k / 2; j++)
//					{
//						if (arr[j] != arr[k - j - 1])
//							isHuiwen = 0;
//					}
//					if (isHuiwen == 1)
//					{
//						printf("Yes\n");
//						break;
//					}
//					else if (isHuiwen == 0 && i == 9)
//						printf("No\n");
//				}
//			}
//		}
//	}
//	return 0;
//}