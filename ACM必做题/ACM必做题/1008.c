/*#include <stdio.h>
#include <string.h>
int main()
{
	char str[10000];
	char ARR[26] = { 'E','C','F','A','J','K','L','B','D','G','H','I','V','W','Z','Y','M','N','O','P','Q','R','S','T','U','X' };
	char arr[26] = { 'e','r','w','q','t','y','g','h','b','n','u','i','o','p','s','j','k','d','l','f','a','z','x','c','v','m' };
	while (gets_s(str, 10000) != NULL && strcmp(str, "#") != 0)
	{
		for (int i = 0; i < strlen(str); i++)
		{
			if ('A' <= str[i] && str[i] <= 'Z')
				printf("%c", ARR[str[i] - 'A']);
			else if ('a' <= str[i] && str[i] <= 'z')
				printf("%c", arr[str[i] - 'a']);
			else if (str[i] == ' ')
				printf(" ");
		}
		printf("\n");
	}
	return 0;
}*/