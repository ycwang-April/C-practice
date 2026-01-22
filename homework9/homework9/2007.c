//#include <stdio.h>
//int main()
//{
//	int num[4] = { 0 },n;
//	scanf_s("%d", &n);
//	num[0] = n / 1000;
//	num[1] = n / 100 % 10;
//	num[2] = n % 100 / 10;
//	num[3] = n % 10;
//	for (int i = 0; i < 4; i++)
//		num[i] = (num[i] + 5) % 10;
//	int temp1=num[3];
//	num[3] = num[0];
//	num[0] = temp1;
//	int temp2 = num[2];
//	num[2] = num[1];
//	num[1] = temp2;
//	for (int i = 0; i < 4; i++)
//		printf("%d", num[i]);
//	return 0;
//}