/*#include <stdio.h>
int main()
{
	int i;
	char zifu;
	int letter = 0, num = 0, space = 0, other = 0;
	for (i = 0; i < 20; i++)
	{
      	zifu = getchar();
		if ('0' <= zifu && zifu <= '9')
			num++;
		else if ('a' <= zifu && zifu <= 'z' || 'A' <= zifu && zifu <= 'Z')
			letter++;
		else if (zifu ==' '||zifu=='\n')
			space++;
		else
			other++;
	}
	printf("%d个英文字母\n%d个数字字符\n%d个空格或回车\n%d个其他字符\n", letter, num, space, other);
	return 0;
}*/