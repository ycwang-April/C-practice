//#include <stdio.h>
//int main()
//{
//	char str[5][100] = {0};
//	int i,j;
//	for (i = 0; i < 5; i++)
//		gets_s(str[i], 100);
//	for (i = 0; i < 4; i++)
//	{
//		for (j = 0; j < 4 - i; j++)
//		{
//			if (strcmp(str[j], str[j + 1]) < 0)
//			{
//				char temp[1000] = "";
//				strcpy(temp,str[j]);
//				strcpy(str[j],str[j + 1]);
//				strcpy(str[j + 1],temp);
//			}
//		}
//	}
//	char tmp[1000] = "";
//	strcpy(tmp, str[0]);
//	strcpy(str[0],str[4]);
//	strcpy(str[4],tmp);
//	for (i = 0; i < 5; i++)
//		printf("%s\n", str[i]);
//	return 0;
//}