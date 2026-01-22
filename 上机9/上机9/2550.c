////#include <stdio.h>
////int factorial(int num)
////{
////	int sum = 1;
////	for (int i = 2; i <= num; i++)
////		sum *= i;
////	return sum;
////}
////int main()
////{
////	int sushu[100] = { 0 },k=0;
////	for (int i = 2; i < 100; i++)
////	{
////		int isPrime = 1;
////		for (int j = 2; j * j <= i; j++)
////		{
////			if (i % j == 0)
////				isPrime = 0;
////		}
////		if (isPrime == 1)
////			sushu[k++] = i;
////	}
////	int n;
////	while (scanf_s("%d", &n) != EOF)
////	{
////		 int test = factorial(n);
////		int zhishu[100] = { 0 },count=0;
////		for (int i = 0;test!=1; i++)
////		{
////			while (!(test % sushu[i]))
////			{
////				test /= sushu[i];
////				zhishu[count]++;
////			}
////			count++;
////		}
////		printf("%d!=", n);
////		for (int i = 0; i < count; i++)
////			printf(" %d", zhishu[i]);
////		printf("\n");
////	}
////	return 0;
////}
//
//
//
//#include <stdio.h>
//int main()
//{
//	int sushu[100] = { 0 }, k = 0;
//	for (int i = 2; i < 100; i++)
//	{
//		int isPrime = 1;
//		for (int j = 2; j * j <= i; j++)
//		{
//			if (i % j == 0)
//				isPrime = 0;
//		}
//		if (isPrime == 1)
//			sushu[k++] = i;
//	}
//	int n;
//	while (scanf_s("%d", &n) != EOF)
//	{
//		int zhishu[100] = { 0 },count=0;
//		for (int i = 2;i<=n ; i++)
//		{
//			int test = i;
//			for (int j = 0; test != 1; j++)
//			{
//				while (!(test % sushu[j]))
//				{
//					test /= sushu[j];
//					zhishu[j]++;
//					if (j+1 > count)
//						count = j+1;
//				}
//			}
//		}
//		printf("%d!=", n);
//		for (int i = 0; i < count; i++)
//			printf(" %d", zhishu[i]);
//		printf("\n");
//	}
//	return 0;
//}