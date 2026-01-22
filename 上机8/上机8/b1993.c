//#include <stdio.h>
//int isPrime(int m)
//{
//	int i,judge=1;
//	for (i = 2; i * i <= m; i++)
//	{
//		if (m % i == 0)
//			judge = 0;
//	}
//	return judge;
//}
//int huiwen(int m)
//{
//	int test = m, fz = 0;
//	while (test != 0)
//	{
//		fz = fz * 10 + test % 10;
//		test /= 10;
//	}
//	return fz;
//}
//int main()
//{
//	int arr[1000] = { 0 };
//	int i,m, n,k=0;
//	scanf_s("%d %d", &m, &n);
//	for (i=m ; i <= n; i++)
//	{
//		if (isPrime(i) == 1 && isPrime(huiwen(i)) == 1)
//			arr[k++] = i;
//	}
//	for (i = 0; i < k; i++)
//	{
//		if ((i + 1) % 10 == 0)
//			printf("%5d\n", arr[i]);
//		else
//			printf("%5d", arr[i]);
//	}
//	return 0;
//}