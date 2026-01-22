/*#include <stdio.h>
#include <math.h>
int main()
{
	int num,result,i;
	int fenge[1000];
	while (scanf_s("%d", &num) != EOF)
	{ 
		int c_num=num;
		int count=0;
		while (c_num != 0)
		{
			c_num = c_num / 10;
			count++;
		}
		for (i = 0; i < count; i++)
		{
			int chushu = pow(10, i);
			fenge[i] = num /chushu  % 10;
			printf("%d", fenge[i]);
		}
	}
	return 0;
}*/