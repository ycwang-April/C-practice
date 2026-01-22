//#include <stdio.h>
//#include <math.h>
//#include <stdlib.h>
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF && n != 0)
//	{
//		long long int* a = (long long int*)malloc((n+1) * sizeof(long long int));
//		long long int res;
//		if (n == 1)
//			res = 1;
//		else if (n == 2)
//			res = 2;
//		else
//		{
//			for (int i=0;i<n-2;i++)
//			{
//				a[1] = 1;
//				a[2] = 2;
//				a[i + 3] = a[i + 1] + a[i + 2];
//			}
//			res = a[n];
//		}
//		printf("%lld\n", res);
//	}
//	return 0;
//}