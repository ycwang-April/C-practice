//#include <stdio.h>
//#include <string.h>
//void lwtonum(char c)
//{
//	if ('a' <= c && c <= 'c')
//		printf("2");
//	else if ('d' <= c && c <= 'f')
//		printf("3");
//	else if ('g' <= c && c <= 'i')
//		printf("4");
//	else if ('j' <= c && c <= 'l')
//		printf("5");
//	else if ('m' <= c && c <= 'o')
//		printf("6");
//	else if ('p' <= c && c <= 's')
//		printf("7");
//	else if ('t' <= c && c <= 'v')
//		printf("8");
//	else if ('w' <= c && c <= 'z')
//		printf("9");
//}
//void uptolw(char c)
//{
//	if (c != 'Z')
//	{
//		c += 33;
//		printf("%c", c);
//	}
//	else
//		printf("a");
//}
//int main()
//{
//	char str[100] = { 0 };
//	while (gets_s(str, 100) != NULL)
//	{
//		int len = strlen(str);
//		for (int i = 0; i < len; i++)
//		{
//			if ('A' <= str[i] && str[i] <= 'Z')
//				uptolw(str[i]);
//			else if ('a' <= str[i] && str[i] <= 'z')
//				lwtonum(str[i]);
//			else
//				printf("%c", str[i]);
//		}
//		printf("\n");
//	}
//	return 0;
//}