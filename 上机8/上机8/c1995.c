//#include <stdio.h>
//#include <string.h>
//char findshort(char str[1000], char shortc[100])
//{
//	int i,j,k = 0,len;
//	char word[1000][100] = { 0 };
// 	len = strlen(str);
//	for (i = 0; i < len+1; i++)
//	{
//		char temp[2] = { str[i]};
//		if (('a' <= str[i] && str[i] <= 'z') || ('A' <= str[i] && str[i] <= 'Z')&&str[i+1]!='\0')
//			strcat_s(word[k], 100, temp);
//		else if ((str[i] == ' ' || str[i] == ',' || str[i] == '.' || str[i] == '!' || str[i] == '?' || str[i] == '\0'||str[i]=='\n') && (('a' <= str[i - 1] && str[i - 1] <= 'z') || ('A' <= str[i - 1] && str[i - 1] <= 'Z')))
//			k++;
//	}
//	for (i = 0; i < k - 1; i++)
//	{
//		for (j = 0; j < k - 1 - i; j++)
//		{
//			if (strlen(word[j]) > strlen(word[j + 1]))
//			{
//				char temp[1000];
//				strcpy_s(temp, 100, word[j]);
//				strcpy_s(word[j], 100, word[j + 1]);
//				strcpy_s(word[j + 1], 100, temp);
//			}
//		}
//	}
//	strcpy_s(shortc, 100, word[0]);
//	return shortc;
//}
//int main()
//{
//	char s1[1000] = { 0 }, s2[1000] = { 0 };
//	gets_s(s1, 1000);
//	findshort(s1, s2);
//	printf("%s", s2);
//	return 0;
//}