//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char s1[100], s2[100];
//	char res[200] = { 0 };
//	gets_s(s1, 100);
//	gets_s(s2, 100);
//	strcpy_s(res,200,s1);
//	strcat_s(res, 200, s2);
//	int len=strlen(res); 
//	int i, j;
//	for (i = 0; i < len - 1; i++)
//		for (j = 0; j < len - 1 - i; j++)
//		{
//			if (res[j] > res[j + 1])
//			{
//				char temp = res[j];
//				res[j] = res[j + 1];
//				res[j + 1] = temp;
//			}
//		}
//	printf("%s", res);
//	return 0;
//}