//#include <stdio.h>
//#include <stdbool.h>
//#include <string.h>
//
//#define MAX_AMOUNT 1000
//
//int main() {
//	char  str[1000] = { 0 };
//	while (gets_s(str) != NULL)
//	{
//		int word = 0;
//		int len = strlen(str);
//		int start = 0, end = 0;
//		for (int i = 0; i <= len; i++)
//		{
//			if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
//			{
//				if (word == 0)
//				{
//					word = 1;
//					start = i;
//				}
//
//			}
//			else {
//				if (word == 1)
//				{
//					word = 0;
//					end = i;
//					char tmp[100] = { 0 };
//					strncpy(tmp, str + start, end - start);
//					puts(tmp);
//				}
//			}
//
//		}
//	}
//
//	return 0;
//}