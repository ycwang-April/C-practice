#include <stdio.h>
int main()
{
	int a, b, c, d,num= 0;
	while (scanf("%d%d%d%d", &a, &b, &c, &d)!=EOF)
	{
		num = a * c - b * d;
		printf("%d\n", num);
	 }
	return 0;
}