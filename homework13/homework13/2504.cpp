//#include <stdio.h>
//int main()
//{
//	int year, month, day;
//	while (scanf_s("%d%d%d", &year, &month, &day) != EOF && (year != 0 && month != 0 && day != 0))
//	{
//		if (month < 3) 
//		{
//			year -= 1;
//			month += 12;
//		}
//		int week;
//		int century = year / 100, year_2 = year % 100;
//		week = (century / 4 - 2 * century + year_2 + year_2 / 4 + 13 * (month + 1) / 5 + day - 1) % 7;
//		while (week <= 0)
//			week += 7;
//		printf("%d\n", week);
//	}
//	return 0;
//}