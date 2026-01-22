//#include <stdio.h>
//int fakemoney(int n)
//{
////三分法求解，同时注意比如n=5的时候，1或2都有可能，取更大的//
//	if (n == 1||n==0)
//		return 0;
//	else
//	{
//		if (n%3==0)
//			return fakemoney(n / 3) + 1;
//		else if (n%3==1)
//			return fakemoney((n+2)/3) + 1;
//		else if (n % 3 == 2)
//		{
//			if ((n - 2) / 3>=(n+1)/3)
//			    return fakemoney((n - 2) / 3) + 1;
//			else
//				return fakemoney((n + 1) / 3) + 1;
//		}
//	}
//}
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF && n != 0)
//	{
//		printf("%d\n", fakemoney(n));
//	}
//	return 0;
//}