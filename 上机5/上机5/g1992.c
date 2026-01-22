#include <stdio.h>
int main()
{
	int num1, num2, i, j;
	int jishu = 0;
	scanf_s("%d %d", &num1, &num2);
	if (num1 >= 10 && num1 < num2 && num2 <= 10000)
	{
		for (i = num1; i <= num2; i++)
		{
			int huiwen = 0, sushu = 0;
			if (10 <= i &&i<= 99)
			{
				if (i % 10 == i / 10)
					huiwen = 1;
			}
			else if(100 <= i && i < 1000)
			{
				if (i % 10 == i / 100)
					huiwen = 1;
			}
			else if (1000 <= i && i < 10000)
			{
				if (i % 10 == i / 1000 && i % 100 / 10 == i / 100 % 10)
					huiwen = 1;
			}
			int count=0;
			for (j = 2; j < i; j++)
			{
				if (i % j != 0)
					count += 1;
			}
			if (count == i - 2)
				sushu = 1;
			if (huiwen == 1 && sushu == 1)
			{
				jishu += 1;
				if (jishu % 5 != 0)
					printf("%6d", i);
				else if (jishu % 5 == 0)
					printf("%6d\n", i);
			}
		}
	}
	return 0;
}
