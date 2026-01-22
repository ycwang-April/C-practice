//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char str[101] = { 0 };
//	while (scanf_s("%s", str, 101) != EOF)
//	{
//		char fz[101] = { 0 };
//		int len = strlen(str);
//		char* p1 = str, * p2 = fz;
//		for (int i = len-1; i >= 0; i--)
//		{
//			*(p2+len-1-i) = *(p1+i);
//		}
//		if (strcmp(fz, str) == 0)
//			printf("Yes\n");
//		else
//			printf("No\n");
//	}
//	return 0;
//}