//#include <stdio.h>
//#include <bitset>
//using namespace std;
//
//#define N  10000000
//bitset<10000001> isPrime;//!初始化一个数组，默认所有数都是质数 (除了0和1不在此范围内)
//
//int main()
//{
//	int count, n;
//	while (scanf("%d", &n) != EOF && n != 0)
//	{
//		isPrime.set(0);
//		count = 0;
//		for (int i = 2; i <= n; i++)
//		{
//			if (isPrime[i] == 0)
//			{
//				count++;
//				for (int j = 2; j * i <= n; j++)
//				{
//					isPrime[i * j] = 1;
//				}
//			}
//		}
//		printf("%d\n", count);
//
//	}
//	return 0;
//
//}