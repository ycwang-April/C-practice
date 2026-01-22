#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//void factorial(int n)
//{
//	unsigned long long int res = 1;
//	for (int i = 2; i <= n; i++)
//		res *= i;
//	printf("%u\n", res);
//}
//long long int factorial(int n)
//{
//	if (n == 1)
//		return 1;
//	else
//		return n * factorial(n - 1);
//}
//int main()
//{
//	int n;
//	while (scanf("%d", &n) != EOF)
//	{
//	        factorial(n);
//	}
//	return 0;
//}

//ººÅµËþ
//int main()
//{
//	int n;
//	void Hanoi(int n, char a, char b, char c);
//	scanf("%d", &n);
//	Hanoi(n, 'a', 'b', 'c');
//	return 0;
//}
//void Hanoi(int n, char a, char b, char c)
//{
//	if (n > 0)
//	{
//		Hanoi(n - 1, a, c, b);
//		printf("\nMove disc %d from pile %c to %c", n, a, b);
//		Hanoi(n - 1, c, b, a);
//	}
//}