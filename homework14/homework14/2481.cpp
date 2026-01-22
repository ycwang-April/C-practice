//#include <stdio.h>
//#include <string.h>
//#include <stdlib.h>
//int main()
//{
//	char* s[100];
//	int n;
//	scanf_s("%d", &n);
//	getchar();
//	for (int i = 0; i < n; i++)
//	{
//		s[i] = (char*)malloc(100 * sizeof(char));
//		gets_s(s[i], 100);
//	}
//	int count = 0;
//	for (int i = 0; i < n; i++)
//	{
//		int len1 = strlen(s[i]);
//		for (int j = 0; j < n; j++)
//		{
//			int len2 = strlen(s[j]);
//			if (len2 < len1)
//				continue;
//			else
//			{
//				int cnt = 0;
//				for (int k = 0; k < len2; k++)
//				{
//					if (*(s[i] + cnt) == *(s[j] + k))
//						cnt++;
//				}
//				if (cnt == len1)
//					count++;
//			}
//		}
//	}
//	for (int i = 0; i < n; i++)
//		free(s[i]);
//	printf("%d", count-n);
//	return 0;
//}