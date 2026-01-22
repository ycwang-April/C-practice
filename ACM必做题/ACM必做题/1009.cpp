//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char str[10000] = { 0 };
//	while (gets_s(str, 10000) != NULL)
//	{
//		int len = strlen(str);
//		char miwen[1001] = { 0 };
//		for (int i = 1; i <= len; i++)
//			//存放到从1开始的//
//			miwen[i] = str[i - 1];
//		for (int i = len; i > 0; i--)
//		{
//			if (len / i >= 2)
//			{
//				//偶数步顺时针,分为起始、终止、过程三个情况//
//				if (i % 2 == 0)
//				{
//					char temp;
//					for (int j = 1; i * j <= len && i * (j + 1) <= len; j++)
//					{
//						if (j == 1&&i*(j+2)<=len)
//						{
//							temp = miwen[i * (j + 1)];
//							miwen[i * (j + 1)] = miwen[i * j];
//						}
//						else if (i * (j + 1) <= len && i * (j + 2) > len)
//						{
//							if (j != 1)
//							{
//								miwen[i] = miwen[i * (j + 1)];
//								miwen[i * (j + 1)] = miwen[i * j];
//							}
//							else
//							{
//								temp = miwen[i*(j+1)];
//								miwen[i * (j + 1)] = miwen[i];
//								miwen[i] = temp;
//							}
//						}
//						else
//						{
//							miwen[i * j] = temp;
//							temp = miwen[i * (j + 1)];
//						}
//					}
//				}
//				//奇数步逆时针//
//				else if (i%2!=0&&i!=1)
//				{
//					char temp;
//					for (int j = len/i; j>=2; j--)
//					{
//						if (j == len / i&&j!=2)
//						{
//							temp = miwen[i * (j - 1)];
//							miwen[i * (j - 1)] = miwen[i * j];
//						}
//						else if (j == 2)
//						{
//							temp = miwen[i];
//							miwen[i] = miwen[i * j];
//							miwen[i*j] = temp;
//						}
//			            else
//			            { 
//							temp = miwen[i * (j - 1)];
//							miwen[i * (j-1)] = temp;
//			            }
//					}
//				}
//			}
//		}
//		for (int i = 2; i <= len; i++)
//			printf("%c", miwen[i]);
//		printf("%c", miwen[1]);
//		printf("\n");
//	}
//	return 0;
//}