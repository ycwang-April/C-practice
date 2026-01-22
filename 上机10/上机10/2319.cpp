//#include <stdio.h>
//#include <math.h>
//int factorial(int n)
//{
//	int res = 1;
//	if (n == 0)
//		return 1;
//	else
//	{
//		for (int i = 1; i <= n; i++)
//			res *= i;
//		return res;
//	}
//}
//int zuheshu(int m, int n)
//{
//	int res;
//	res = factorial(n) / (factorial(m) * factorial(n - m));
//	return res;
//}
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF)
//	{
//		int arr[100] = { 0 }, probability[100] = { 0 }, score;
//		float gailv = 0;
//		for (int i = 0; i <= n; i++)
//			scanf_s("%d", &arr[i]);
//		scanf_s("%d", &score);
//		for (int i = 0; i <= n; i++)
//		{
//			probability[i] = zuheshu(n - i, n);
//		}
//		for (int i = 0; i <= n; i++)
//		{
//			if (score == arr[i])
//				gailv = pow(0.5, n) * probability[i];
//		}
//		printf("%.6f\n", gailv);
//	}
//	return 0;
//}