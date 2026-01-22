//#include <stdio.h>
//int isPrime[10000] = { 0 };
//int Prime[6005];
//int cnt = 0;
//void getPrime(int n)
//{
//	isPrime[1] = 1;
//	for (int i = 2; i <= n; i++)
//	{
//		if (!isPrime[i])
//			Prime[++cnt] = i;
//		for (int j = 1; j <= cnt && i * Prime[j] <= n; j++)
//		{
//			isPrime[i * Prime[j]] = 1;
//			if (i % Prime[j] == 0)
//				break;
//		}
//	}
//}
//int main()
//{
//	getPrime(30);
//	printf("%p", &cnt);
//	return 0;
//}