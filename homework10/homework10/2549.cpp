#include <stdio.h>
#include <string.h>
void main()
{
	char dictionary[1000] = {0}, search[1000] = { 0 }, xinghao[10];
	char words[1000][100] = { 0 };
	gets_s(dictionary, 1000);
	gets_s(xinghao, 10);
	int len = strlen(dictionary),k=0;
	//字典分割成单词//
	for (int i = 0; i < len; i++)
	{
		if (dictionary[i] == ' ')
			k++;
		else
		{
			char temp[2] = { dictionary[i] };
			strcat_s(words[k], 100, temp);
		}
	}
	//给单词排序，以便后面不用对输入的多个单词排序//
	for (int i = 0; i < k; i++)
		for (int j=0;j<k-i;j++)
	    {
			if (strcmp(words[j], words[j + 1]) > 0)
			{
				char temp[100];
				strcpy_s(temp, 100, words[j + 1]);
				strcpy_s(words[j + 1], 100, words[j]);
				strcpy_s(words[j], 100, temp);
			}
     	}
	while (gets_s(search, 1000) != NULL)
	{
		int m = 0, length = strlen(search);
		char toword[1000][100] = { 0 };
		//输入分割成单词//
		for (int i = 0; i < length; i++)
		{
			if (search[i] == ' ')
				m++;
			else
			{
				char temp[2] = { search[i] };
				strcat_s(toword[m], 100, temp);
			}
		}
		for (int i = 0; i <= m; i++)
		{
			int lenword = strlen(toword[i]),count2=0;
			for (int a = 0; a <= k; a++)
			{
				int count1 = 0,lenwords = strlen(words[a]);
				for (int j = 0; j < lenword; j++)
				{
					for (int b = 0; b < lenwords; b++)
					{
						if (toword[i][j] == words[a][b])
						{
							count1++;
							break;
						}
					}
				}
				if (count1 == lenwords && count2 == 0&&lenwords==lenword)
				{
					printf("%s", words[a]);
					count2++;
				}
				else if (count1 == lenwords && count2 != 0 && lenwords == lenword)
					printf(" %s", words[a]);
			}
			if (count2 == 0)
				printf(":(");
			printf("\n");
		}
	}
}