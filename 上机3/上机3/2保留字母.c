/*#include <stdio.h>
int main()
{
	int n, i;
	while (scanf("%d ", &n) != EOF && n < 100)          开始多了一个分号，爽了！！！
	{
		char letter;
		for (i = 1; i <= n; i++)
		{
			letter = getchar();
			if ('a' <= letter && letter <= 'z' || 'A' <= letter && letter <= 'Z')
				printf("%c", letter);
		}
		printf("\n");
	}
	return 0;
}*/