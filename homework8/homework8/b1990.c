//#include <stdio.h>
//int zhs(int m, int n)
//{
//	if (n == 0 && m > n)
//		return 1;
//	else if (n == 1 && m > n)
//		return  m;
//	else if (m == n)
//		return 1;
//	else 
//		return zhs(m - 1,m-1-n) + zhs(m - 1, n - 1);
//}
//int main()
//{
//	int m, n,res=0;
//	scanf_s("%d  %d", &m, &n);
//	if (m >= n)
//	{
//		res = zhs(m, n);
//	}
//	printf("%d", res);
// return 0;
//}