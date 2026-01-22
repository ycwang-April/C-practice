/*#include <stdio.h>
int main()
{
	float s = 0.0, hight = 0.0,high=100.0;
	int i,n = 0;
	scanf_s("%d", &n);
	for (i = 1; i <= n; i++)
	{
		if (i == 1)
		{
			s += high;
			hight = high / 2;
		}
		else
		{
			s += hight * 2;
			hight /= 2;
		}
	}
	printf("共经过%.5f米\n第n次反弹%.5f米\n", s, hight);
	return 0;
}*/