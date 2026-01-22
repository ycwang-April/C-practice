//#include <stdio.h>
//int sushuhuan[16] = { 0 };
//int revise[17] = { 0 };
//int isPrime[5000] = { 0 };
//int Prime[5000] = { 0 };
//int cnt = 0,num;;
//void getPrime(int n);
//void find(int n);
//int main()
//{
//	scanf_s("%d", &num);
//	getPrime(1000);
//	find(1);
//}
//void getPrime(int n)
//{
//	isPrime[1] = 1;
//	for (int i = 2; i < 5000; i++)
//	{
//		if (!isPrime[i])
//			Prime[cnt++] = i;
//		for (int j = 0; j < cnt && i * Prime[j] <= 5000; j++)
//		{
//			isPrime[i * Prime[j]] = 1;
//			if (i % Prime[j] == 0)
//				break;
//		}
//	}
//}
//void find(int n)
//{
//	if (n <= num)
//	{
//		for (int i = 1; i <= num; i++)
//		{
//			if (n == 1)
//			{
//				sushuhuan[n] = i;
//				revise[i] = 1;
//				find(n + 1);
//			}
//			else if (1<n&&n<num)
//			{
//				if (isPrime[sushuhuan[n - 1] + i] == 0&&revise[i]==0)
//				{
//					if (sushuhuan[n] != 0)
//						revise[sushuhuan[n]] = 0;
//					sushuhuan[n] = i;
//					revise[i] = 1;
//					find(n + 1);
//				}
//			}
//			else if (n == num)
//			{
//				if (isPrime[sushuhuan[n - 1] + i] == 0 && isPrime[sushuhuan[1] + i] == 0 && revise[i] == 0)
//				{
//					sushuhuan[n] = i;
//					revise[i] = 1;
//					find(n + 1);
//				}
//			}
//		}
//	}
//	else
//	{
//		printf("%d", sushuhuan[1]);
//		for (int i = 2; i <= num; i++)
//			printf(" %d", sushuhuan[i]);
//		printf("\n");
//	}
//	revise[sushuhuan[n]] = 0;
//	sushuhuan[n] = 0;
//}