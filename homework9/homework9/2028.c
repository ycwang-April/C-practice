//#include <stdio.h>
//int isPrime[100000] = { 0 };
//int Prime[100000] = { 0 };
//int cnt = 0;
//void getPrime(int n)
//{
//	int i, j;
//	isPrime[1] = 1;
//	for (i = 2; i <= n; i++)
//	{
//		if (!isPrime[i])
//			Prime[++cnt] = i;
//		for (j = 1; j <= cnt && i * Prime[j] <= n; j++)
//		{
//			isPrime[i * Prime[j]] = 1;
//			if (i % Prime[j] == 0)
//				break;
//		}
//	}
//}
//int main()
//{
//	int m,n;
//	scanf_s("%d %d", &m, &n);
//	getPrime(n);
//	int count = 0;
//	for (int i = 1; i <= cnt; i++)
//	{
//		if (Prime[i + 1] - Prime[i] == 2 && Prime[i] >= m && count == 0)
//		{
//			printf("%d %d", Prime[i], Prime[i + 1]);
//			count++;
//		}
//		else if (Prime[i + 1] - Prime[i] == 2 && Prime[i] >= m && count != 0)
//			printf("\n%d %d", Prime[i], Prime[i + 1]);
//	}
//	return 0;
//}