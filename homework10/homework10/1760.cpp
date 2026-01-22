//#include <stdio.h>
//#include <string.h>
//int salt(char c[])
//{
//	int isSalt=0;
//	if (strcmp(c, "salt") == 0 || strcmp(c, "Salt") == 0 || strcmp(c, "sAlt") == 0 || strcmp(c, "saLt") == 0 || strcmp(c, "salT") == 0 || strcmp(c, "SAlt") == 0 || strcmp(c, "SaLt") == 0 || strcmp(c, "SalT") == 0 || strcmp(c, "sALt") == 0 || strcmp(c, "sAlT") == 0 || strcmp(c, "saLT") == 0 || strcmp(c, "SALt") == 0||strcmp(c, "SAlT") == 0 || strcmp(c, "SaLT") == 0 || strcmp(c, "SALT") == 0)
//		isSalt = 1;
//	return isSalt;
//}
//void catchword(char c[])
//{
//	int isSalt = 0,k=0;
//	int len = strlen(c);
//	char word[100][1000] = { 0 };
//	for (int i = 0; i <= len; i++)
//	{
//		if (c[i] == ' ')
//		{
//			k++;
//		}
//		else if (('a' <= c[i] && c[i] <= 'z') || ('A' <= c[i] && c[i] <= 'Z'))
//		{
//			char temp[2] = { c[i] };
//			strcat_s(word[k], 1000, temp);
//		}
//	}
//	for (int i = 0; i <= k; i++)
//	{
//		if (salt(word[i]) == 1)
//			printf("%s\n", c);
//	}
//}
//int main()
//{
//	for (int i = 0; i < 1000; i++)
//	{
//		char str[1000] = { 0 };
//		gets_s(str, 1000);
//		if (strcmp(str, "\0") != 0)
//			catchword(str);
//		else
//			break;
//	}
//	return 0;
//}