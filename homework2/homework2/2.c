/*#include <stdio.h>
int main()
{
	int foot = 0,max=0,min=0;
	while (scanf("%d", &foot) != EOF&&foot<32768)
	{
		if (foot % 4 == 0)
		{
			max = foot / 2;
			min = foot / 4;
		}
		else if (foot % 4 == 2)
		{
			max = foot / 2;
			min = foot / 4 + 1;
		}
		else
		{
			max = 0;
			min = 0;
		}
		printf("%d %d\n", min, max);
	}
	return 0;
}*/