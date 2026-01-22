//#include <stdio.h>
//int gcd(int u, int v)
//{
//	int temp;
//	while (v != 0)
//	{
//		temp = u % v;
//		u = v;
//		v = temp;
//	}
//	return u;
//}
//int main()
//{
//	int a, b, c, d;
//	while (scanf_s("%d/%d * %d/%d\n", &a, &b, &c, &d) != EOF)
//	{
//		int fenzi, fenmu, zdgys;
//		fenzi = a * c;
//		fenmu = b * d;
//		zdgys = gcd(fenzi, fenmu);
//		if (fenmu == 1)
//			printf("%d/%d * %d/%d = %d\n", a, b, c, d, fenzi);
//		else if (zdgys!=1)
//		{
//			fenzi /= zdgys;
//			fenmu /= zdgys;
//			if (fenmu == 1)
//				printf("%d/%d * %d/%d = %d\n", a, b, c, d, fenzi);
//			else 
//			   printf("%d/%d * %d/%d = %d/%d\n", a, b, c, d, fenzi, fenmu);
//		}
//		else 
//			printf("%d/%d * %d/%d = %d/%d\n", a, b, c, d, fenzi, fenmu);
//	}
//	return 0;
//}