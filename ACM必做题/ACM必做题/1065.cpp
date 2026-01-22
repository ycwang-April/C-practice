//#include <stdio.h>
//#include <math.h>
//int isPrime[100000] = { 0 };
//int Prime[100000] = { 0 };
//int cnt = 0;
//void getPrime()
//{
//	isPrime[1] = 1;
//	for (int i = 2; i <= 100000; i++)
//	{
//		if (!isPrime[i])
//			Prime[++cnt] = i;
//		for (int j = 1; j <= cnt && i * Prime[j] <= 100000; j++)
//		{
//			isPrime[i * Prime[j]] = 1;
//			if (i % Prime[j] == 0)
//				break;
//		}
//	}
//}
//int main()
//{
//	int m, n;
//	getPrime();
//	while(scanf_s("%d %d", &m, &n)!=EOF&&m!=0&&n!=0)
//	{
//		int count = 0;
//		for (int i = 2; i <= 100; i++)
//		{
//			int a = pow(2, i);
//			int b = pow(2, i - 1);
//			if ((a - 1) * b > n)
//				break;
//			else if (isPrime[i] == 0 && isPrime[a - 1] == 0&& (a - 1) * b >=m&&(a-1)*b<=n)
//			{
//				count++;
//				if (count == 1)
//					printf("%d", (a - 1) * b);
//				else
//					printf(" %d", (a - 1) * b);
//			}
//		}
//		if (count == 0)
//			printf("No\n");
//		else
//			printf("\n");
//	}
//	return 0;
//}