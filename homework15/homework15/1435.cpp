//#include <stdio.h>
//int isPrime[10000] = { 0 };
//int Prime[10000] = { 0 };
//int cnt = 0;
//void getPrime()
//{
//	isPrime[1] = 1;
//	for (int i = 2; i <= 10000; i++)
//	{
//		if (isPrime[i] == 0)
//			Prime[++cnt] = i;
//		for (int j = 1; j <= cnt && i * Prime[j] <= 10000; j++)
//		{
//			isPrime[i * Prime[j]] = 1;
//			if (i % Prime[j] == 0)
//				break;
//		}
//	}
//}
//int main()
//{
//	int m, n,sum=0;
//	scanf_s("%d %d", &m, &n);
//	getPrime();
//	for (int i = m; i <= n; i++)
//	{
//		if (isPrime[i] == 0)
//			sum += i;
//	}
//	printf("%d", sum);
//	return 0;
//}