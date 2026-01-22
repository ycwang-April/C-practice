#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int num[4], a[4] = { 0 }, used[4] = { 0 };
//void find(int n);
//void revise(int n,int m);
//int main()
//{
//	for (int i = 0; i < 4; i++)
//		scanf("%d", &a[i]);
//	find(1);
//	return 0;
//}
//void find(int n)
//{
//	for (int i = 0; i < 4; i++)
//	{
//		if (used[i]==0)
//		   revise(n,i);
//	}
//}
//void revise(int n,int m)
//{
//	num[n] = a[m];
//	used[m] = 1;
//	if (n < 3)
//		find(n + 1);
//	else
//	{
//		printf("%d %d %d\n", num[1], num[2], num[3]);
//	}
//	used[m] = 0;
//}