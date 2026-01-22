/*#include <stdio.h>
int main()
{   
	int year,month,day;
	while (scanf("%d %d %d", &year, &month, &day) != EOF)
	{
		int sum = 0;
		if (1 <= month && month <= 12 && 1 <= day && day <= 31)
		{
			switch (month)
			{
			case 1:
				sum = day;
				break;
			case 2:
				sum = 31 + day;
				break;
			case 3:
				sum = 59 + day;
				break;
			case 4:
				sum = 90 + day;
				break;
			case 5:
				sum = 120 + day;
				break;
			case 6:
				sum = 151 + day;
				break;
			case 7:
				sum = 181 + day;
				break;
			case 8:
				sum = 212 + day;
				break;
			case 9:
				sum = 243 + day;
				break;
			case 10:
				sum = 273 + day;
				break;
			case 11:
				sum = 304 + day;
				break;
			case 12:
				sum = 334 + day;
				break;
			}
			if (year % 400 == 0 && month > 2)
			{
				sum = sum + 1;
				printf("%d\n", sum);
			}
			else if (year % 4 == 0 && year % 100 != 0&&month>2)
			{ 
				sum = sum + 1;
				printf("%d\n", sum);
			}
			else
				printf("%d\n", sum);
		}
	}
	return 0;
}*/