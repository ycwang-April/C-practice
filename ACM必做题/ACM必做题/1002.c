/*#include <stdio.h>
int main()
{
	int month, day;
	while (scanf_s("%d/%d", &month, &day) != EOF)
	{
		int DAY;
		if (month == 7 || month == 8)
		{
			if (month == 7)
				DAY = day;
			else if (month == 8)
				DAY = day + 31;
			if (DAY == 1)
				printf("10\n");
			else if (1 < DAY && DAY <= 3)
				printf("9\n");
			else if (3 < DAY && DAY <= 6)
				printf("8\n");
			else if (6 < DAY && DAY <= 10)
				printf("7\n");
			else if (10 < DAY && DAY <= 15)
				printf("6\n");
			else if (15 < DAY && DAY <= 21)
				printf("5\n");
			else if (21 < DAY && DAY <= 28)
				printf("4\n");
			else if (28 < DAY && DAY <= 36)
				printf("3\n");
			else if (36 < DAY && DAY <= 45)
				printf("2\n");
			else if (45 < DAY && DAY <= 55)
				printf("1\n");
			else if (55 < DAY && DAY <= 62)
				printf("0\n");
		}
		else if (month == 0 && day==0)
			break;
	}
	return 0;
}*/