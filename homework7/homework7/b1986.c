//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	int i,j,k1,k2,k,len1,len2;
//	char str1[1000] = {0};
//	char str2[1000] = { 0 };
//	while (gets_s(str1, 1000) != NULL&&gets_s(str2, 1000) != NULL)
//	{
//		    k = 0;
//		    char word1[1000][100] = { 0 };
//		    char word2[1000][100] = { 0 };
//		    char common[1000][100] = { 0 };
//			k1 = 0;
//			k2 = 0;
//			len1 = strlen(str1);
//			len2 = strlen(str2);
//			for (j = 0; j < len1; j++)
//			{
//				char tempc = str1[j];
//				char tempC[2] = { str1[j] };
//				char tempc_ = str1[j + 1];
//				if ((('a' <= tempc && tempc <= 'z') || ('A' <= tempc && tempc <= 'Z')) && tempc_ != '\0')
//					strcat_s(word1[k1], 100,tempC);
//				else if ((('a' <= tempc && tempc <= 'z') || ('A' <= tempc && tempc <= 'Z')) && tempc_ == '\0')
//				{
//					strcat_s(word1[k1], 100, tempC);
//					k1++;
//				}
//				else if ((tempc == ',' || tempc == '.' || tempc == ' ' || tempc == '?' || tempc == '!') && tempc_ != ' ')
//					k1++;
//				else if ((tempc == ',' || tempc == '.' || tempc == ' ' || tempc == '?' || tempc == '!') && tempc_ == ' ')
//				{
//					j++;  k1++;
//				}
//			}
//			for (j = 0; j < len2; j++)
//			{
//				char tempc = str2[j];
//				char tempC[2] = { str2[j] };
//				char tempc_ = str2[j + 1];
//				if ((('a' <= tempc && tempc <= 'z') || ('A' <= tempc && tempc <= 'Z'))&&tempc_!='\0')
//					strcat_s(word2[k2], 100,tempC);
//				else if ((('a' <= tempc && tempc <= 'z') || ('A' <= tempc && tempc <= 'Z')) && tempc_ == '\0')
//				{
//					strcat_s(word2[k2], 100, tempC);
//					k2++;
//				}
//				else if ((tempc == ',' || tempc == '.' || tempc == ' ' || tempc == '?' || tempc == '!') && tempc_ != ' ')
//					k2++;
//				else if ((tempc == ',' || tempc == '.' || tempc == ' ' || tempc == '?' || tempc == '!') && tempc_ == ' ')
//				{
//					j++;  k2++;
//				}
//			}
//			for (i = 0; i < k1; i++)
//			{
//				for (j = 0; j < k2; j++)
//				{
//					if (strcmp(word1[i], word2[j]) == 0&&(strcmp(word1[i],"\0")!=0|| strcmp(word2[j], "\0") != 0))
//					{
//						strcpy_s(common[k],100, word1[i]);
//						k++;
//						break;
//					}
//				}
//			}
//			if (k == 0)
//				printf("No common word!\n");
//			else
//			{
//				for (i = 0; i < k - 1; i++)
//				{
//					for (j = 0; j < k - 1 - i; j++)
//					{
//						if (strlen(common[j]) < strlen(common[j + 1]))
//						{
//							char temp[100] = {0};
//							strcpy_s(temp,100, common[j]);
//							strcpy_s(common[j],100, common[j + 1]);
//							strcpy_s(common[j + 1],100, temp);
//						}
//					}
//				}
//				if (k >= 1)
//					printf("%s\n", common[0]);
//			}
//	}
//	return 0;
//}