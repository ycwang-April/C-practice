//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char num[100] = { 0 };
//	while (gets_s(num, 100) != NULL)
//	{
//		int len = strlen(num);
//		int cnt = 0,count=0;
//		for (int i = 0; i < len ; i++)
//		{
//			if (num[i] != ',')
//				cnt++;
//		}
//		cnt %= 3;
//		for (int i = 0; i < len; i++)
//		{
//			if (num[i] != ',')
//			{
//				printf("%c", num[i]);
//				count++;
//			}
//			if ((count == cnt||(count-cnt)%3==0)&&num[i]!=','&&i!=len-1)
//				printf(",");
//		}
//		printf("\n");
//	}
//	return 0;
//}