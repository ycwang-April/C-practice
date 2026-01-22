#include <stdio.h>			                   
int main()
{
	int x=0;
	float money=0;
	while (scanf("%d",&x)!=EOF)
	{
		if (x < 0)
		{
			money = 0;
			printf("%.2f\n", money);
		}
		else if (0 <= x && x <= 15)
		{
			money = x * 4 / 3;
			printf("%.2f\n", money);
		}
		else if(x > 15){
			money = 2.5 * x - 10.5;
			printf("%.2f\n", money);
		}
	}
	return 0;
}