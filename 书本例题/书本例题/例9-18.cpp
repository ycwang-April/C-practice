//#include <stdio.h>
//#include <string.h>
//#include <stdlib.h>
//int NUM = 100;
//const char* p = "no common prefix";
//char* longersCommonPrefix(char** strs, int strsSize)
//{
//	if (strsSize == 0)
//		return (char*)p;
//	for (int i = 0; i < strsSize;i++)
//	{
//		for (int j = 1; j < strsSize; j++)
//		{
//			if (strs[j][i]!=strs[0][i])
//			{
//				strs[0][i] = '\0';
//				if (i == 0)
//					return (char*)p;
//				return strs[0];
//			}
//		}
//	}
//	return strs[0];
//}
//int main()
//{
//	int strsSize;
//	scanf_s("%d", &strsSize);
//	getchar();
//	char** a = (char**)malloc(strsSize * sizeof(char*));
//	char * result;
//	for (int i = 0; i < strsSize; i++)
//	{
//		a[i] = (char*)malloc(NUM * sizeof(char));
//		gets_s(*(a + i),100);
//	}
//	result = longersCommonPrefix(a, strsSize);
//	printf("%s\n", result);
//	for (int i = 0; i < strsSize; i++)
//		free(a[i]);
//	free(a);
//	return 0;
//}