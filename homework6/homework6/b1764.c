/*#include <stdio.h>
#include <string.h>
int main()
{
	char str1[100], str2[100];
	int pos,i,j;
	gets_s(str1,100);
	gets_s(str2,100);
	scanf_s("%d", &pos);
	if (strlen(str2) > pos)
	{
		for (i = 0; i < strlen(str2); i++)
		{
			if (i != pos)
				printf("%c", str2[i]);
			else if (i == pos)
			{
				for (j = 0; j < strlen(str1); j++)
				{
					printf("%c", str1[j]);
				}
				while(i< strlen(str2))
				{
					printf("%c", str2[i]);
					i++;
				}
			}
		}
	}
	else if (strlen(str2) == pos)
	{
		printf("%s%s", str2, str1);
	}
	return 0;
}*/