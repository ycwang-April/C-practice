//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char str[100] = {0};
//	while (gets_s(str,100)!=NULL)
//	{
//		int i,len;
//		len = strlen(str);
//		if ('4' <= str[len-1] && str[len-1] <= '7')
//			str[len-2] += 1;
//		for (i = len-2; i >=len-3; i--)
//		{
//			if (str[i] == '7')
//			{
//				str[i - 1] += 1;
//				str[i] = '0';
//			}
//		}
//		if (str[len - 4] == '7')
//		{
//			str[len - 6] += 1;
//			str[len - 4] = '0';
//		}
//		for (i = len - 6; i > 0; i--)
//		{
//			if (str[i] == '7')
//			{
//				str[i - 1] += 1;
//				str[i] = '0';
//			}
//		}
//		if (str[0] == '7')
//		{
//			printf("10");
//			for (i = 1; i < len-1; i++)
//				printf("%c", str[i]);
//		}
//		else 
//		   for (i = 0; i <= len-2; i++)
//		   {
//			   printf("%c", str[i]);
//		   }
//		printf("\n");
//	}
//}