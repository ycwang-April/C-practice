//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	int row;
//	while (scanf_s("%d%*c", &row) != EOF&&row!=0)
//	{
//		int i,j,k=0;
//		char str[1000][17] = {0};
//		char outp[1000][21] = { 0 };
//		for (i = 0; i < row; i++)
//		{
//			gets_s(str[i], 17);
//		}
//		for (i = 0; i < row; i++)
//		{
//			int len = strlen(str[i]);
//			if (len <= 12)
//			{
//				char newstr[21];
//				strcpy_s(newstr, 21, str[i]);
//				strcat_s(newstr, 21, ".exe");
//				for (j = 1; j < row; j++)
//				{
//					if (strcmp(str[j], newstr) == 0)
//					{
//						strcpy_s(outp[k], 21, str[j]);
//						k++;
//						break;
//					}
//				}
//			}
//		}
//		for (i = 0; i < k - 1; i++)
//		{
//			for (j = 0; j < k - 1 - i; j++)
//			{
//				char temp[17] = { 0 };
//				if (strcmp(outp[j], outp[j + 1]) > 0)
//				{
//					strcpy_s(temp, 17, outp[j]);
//					strcpy_s(outp[j], 17, outp[j + 1]);
//					strcpy_s(outp[j + 1], 17, temp);
//				}
//			}
//		}
//		for (i = 0; i < k; i++)
//			printf("%s\n", outp[i]);
//	}
//	return 0;
//}