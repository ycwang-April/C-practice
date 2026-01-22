//#include <stdio.h>
//#include <string.h>
//void sort(char* p[], int n)
//{
//	for (int i = 0; i < n - 1; i++)
//		for (int j = 0; j < n - 1 - i; j++)
//		{
//			if (strcmp(p[j], p[j + 1]) > 0)
//			{
//				char temp[1000] = { 0 };
//				strcpy_s(temp, 1000, p[j]);
//				strcpy_s(p[j], 1000, p[j + 1]);
//				strcpy_s(p[j + 1], 1000, temp);
//			}
//		}
//}
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF && n != 0)
//	{
//		char c;
//		c = getchar();
//		char s[100][1000] = { 0 };
//		char* ps[100];
//		for (int i = 0; i < n; i++)
//		{
//			gets_s(s[i], 1000);
//			ps[i] = s[i];
//		}
//		sort(ps, n);
//		for (int i = 0; i < n; i++)
//			printf("%s\n", s[i]);
//	}
//	return 0;
//}