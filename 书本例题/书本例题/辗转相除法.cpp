//#include <stdio.h>
//int main()
//{
//	int u, v;
//	scanf_s("%d %d", &u, &v);
//	int temp;
//	while (v)
//	{
//		temp = u % v;
//		u = v; 
//		v = temp;
//	}
//	printf("%d",u);
//	return 0;
//}
////辗转相除法求最大公约数||
//// 原理：除数b和余数r能被同一个数整除，那么被除数a也能被这个数整除。或者说，除数与余数的最大公约数，就是被除数与除数的最大公约数。