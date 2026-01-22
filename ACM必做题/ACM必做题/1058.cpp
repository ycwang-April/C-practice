//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char haikui[100000] = { 0 }, jijuxie[100000] = { 0 };
//	while (scanf_s("%s %s", haikui,10000,jijuxie,10000) != EOF && strcmp(haikui, "0") != 0)
//	{
//		int len1 = strlen(haikui), len2 = strlen(jijuxie);
//		int proper = 0;
//		if (len1 >= len2)
//		{
//			int count = 0,start = 0;
//			for (int i = 0; i < len2; i++)
//			{
//				for (int j = start; j < len1; j++)
//				{
//					if ((jijuxie[i] - 'A' + haikui[j] - 'A') == 25)
//					{
//						haikui[j] = 'a';
//						count++;
//						start = j ;
//						break;
//					}
//				}
//			}
//			if (count == len2)
//				proper = 1;
//		}
//		if (proper == 1)
//			printf("Yes\n");
//		else if (proper == 0)
//			printf("No\n");
//	}
//	return 0;
//}