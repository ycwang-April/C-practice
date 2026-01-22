//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char s[100001] = { 0 };
//	while (gets_s(s, 100001) != NULL)
//	{
//		int len = strlen(s);
//		int letter = 0, num = 0, space = 0, other = 0;
//		for (int i = 0; i < len; i++)
//		{
//			if (('A' <= s[i] && s[i] <= 'Z') || ('a' <= s[i] && s[i] <= 'z'))
//				letter++;
//			else if ('0' <= s[i] && s[i] <= '9')
//				num++;
//			else if (s[i] == ' ')
//				space++;
//			else
//				other++;
//		}
//		printf("%d %d %d %d\n", letter, num, space, other);
//	}
//	return 0;
//}