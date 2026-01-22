//#include <stdio.h>
//#include <string.h>
//void change(int n,char res[])
//{
//	if (n == 1)
//		strcat_s(res, 50, "一");
//	else if (n == 2)
//		strcat_s(res, 50, "二");
//	else if (n == 3)
//		strcat_s(res, 50, "三");
//	else if (n == 4)
//		strcat_s(res, 50, "四");
//	else if (n == 5)
//		strcat_s(res, 50, "五");
//	else if (n == 6)
//		strcat_s(res, 50, "六");
//	else if (n == 7)
//		strcat_s(res, 50, "七");
//	else if (n == 8)
//		strcat_s(res, 50, "八");
//	else if (n == 9)
//		strcat_s(res, 50, "九");
//}
//void one(int n[],char res[])
//{
//	if (n[3] == 0)
//		strcat_s(res, 50, "零");
//	else if (n[3] != 0)
//		change(n[3], res);
//}
//void two(int n[],char res[])
//{
//	if (n[2] != 1)
//		change(n[2], res);
//	strcat_s(res, 50, "十");
//	if (n[3] != 0)
//		change(n[3], res);
//}
//void three(int n[],int res[])
//{
//	change(n[1], res);
//	strcat_s(res, 50, "百");
//	if (n[2] == 0&&n[3]!=0)
//		strcat_s(res, 50, "零");
//	else if (n[2] != 0)
//	{
//		change(n[2], res);
//		strcat_s(res, 50, "十");
//	}
//	if (n[3]!=0)
//		change(n[3], res);
//}
//void four(int n[],int res[])
//{
//	change(n[0], res);
//	strcat_s(res, 50, "千");
//	if (n[1] == 0&&n[2]!=0)
//		strcat_s(res, 50, "零");
//	else if (n[1] != 0)
//	{
//		change(n[1], res);
//		strcat_s(res, 50, "百");
//	}
//	if (n[2] == 0&&n[3]!=0)
//		strcat_s(res, 50, "零");
//	else if (n[2] != 0)
//	{
//		change(n[2], res);
//		strcat_s(res, 50, "十");
//	}
//	if (n[3] != 0)
//		change(n[3], res);
//}
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF)
//	{
//		char res[50] = { 0 };
//		int num[4] = { 0 };
//		num[0] = n / 1000;
//		num[1] = n / 100 % 10;
//		num[2] = n % 100 / 10;
//		num[3] = n % 10;
//		if (0 <= n && n <= 9)
//			one(num,res);
//		else if (10 <= n && n <= 99)
//			two(num,res);
//		else if (100 <= n && n <= 999)
//			three(num,res);
//		else if (1000 <= n && n <= 9999)
//			four(num,res);
//		//把末尾的零去掉//
//		printf("%s\n", res);
//	}
//	return 0;
//}