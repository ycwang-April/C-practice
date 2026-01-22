//#include <stdio.h>
//struct TDate
//{
//	int year;
//	int month;
//	int day;
//}date1, date2, dateres;
//struct TTime
//{
//	int hour;
//	int minute;
//	int second;
//}time1, time2, timeres;
//int leapyear(int year);
//int getday(int year, int month);
//int compare(struct TDate date1, struct TDate date2, struct TTime time1, struct TTime time2);
//int caldate(struct TDate date1, struct TDate date2);
//int caltime(struct TTime time1, struct TTime time2);
//int main()
//{
//	scanf("%d/%d/%d%d:%d:%d", &date1.year, &date1.month, &date1.day, &time1.hour, &time1.minute, &time1.second);
//	scanf("%d/%d/%d%d:%d:%d", &date2.year, &date2.month, &date2.day, &time2.hour, &time2.minute, &time2.second);
//	if (compare(date1, date2, time1, time2) == 0)
//		printf("0000/00/00 00:00:00");
//	else if (compare(date1, date2, time1, time2) > 0)
//	{
//		dateres.day = caldate(date2, date1);
//		timeres.second = caltime(time2, time1);
//		timeres.hour = timeres.second / 3600;
//		timeres.second %= 3600;
//		while (timeres.second >= 60)
//		{
//			timeres.minute++;
//			timeres.second -= 60;
//		}
//		printf("%04d/%02d/%02d %02d:%02d:%02d", dateres.year, dateres.month, dateres.day, timeres.hour, timeres.minute, timeres.second);
//	}
//	else
//	{
//		dateres.day = caldate(date1, date2);
//		timeres.second = caltime(time1, time2);
//		timeres.hour = timeres.second / 3600;
//		timeres.second %= 3600;
//		while (timeres.second >= 60)
//		{
//			timeres.minute++;
//			timeres.second -= 60;
//		}
//		printf("-%04d/%02d/%02d %02d:%02d:%02d", dateres.year, dateres.month, dateres.day, timeres.hour, timeres.minute, timeres.second);
//	}
//	return 0;
//}
//int leapyear(int year)
//{
//	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
//		return 1;
//	else
//		return 0;
//}
//int getday(int year, int month)
//{
//	int day[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	if (leapyear(year) == 1 && month == 2)
//		return 29;
//	else
//		return day[month];
//}
//int compare(struct TDate date1, struct TDate date2, struct TTime time1, struct TTime time2)
//{
//	if (date1.year > date2.year)
//		return 1;
//	else if (date1.year < date2.year)
//		return -1;
//	else
//	{
//		if (date1.month > date2.month)
//			return 1;
//		else if (date1.month < date2.month)
//			return -1;
//		else {
//			if (date1.day > date2.day)
//				return 1;
//			else if (date1.day < date2.day)
//				return -1;
//			else {
//				if (time1.hour > time2.hour)
//					return 1;
//				else if (time1.hour < time2.hour)
//					return -1;
//				else
//				{
//					if (time1.minute > time2.minute)
//						return 1;
//					else if (time1.minute < time2.minute)
//						return -1;
//					else
//					{
//						if (time1.second > time2.second)
//							return 1;
//						else if (time1.second < time2.second)
//							return -1;
//						else
//							return 0;
//					}
//				}
//			}
//		}
//	}
//}
//int caldate(struct TDate start, struct TDate end)
//{
//	int cnt = 0;
//	while (1)
//	{
//		if (start.year == end.year && start.month == end.month && start.day == end.day)
//			break;
//		start.day++;
//		cnt++;
//		if (start.day > getday(start.year, start.month))
//		{
//			start.month++;
//			start.day = 1;
//		}
//		if (start.month == 13)
//		{
//			start.year++;
//			start.month = 1;
//		}
//	}
//	return cnt;
//}
//int caltime(struct TTime start, struct TTime end)
//{
//	int cnt = 0;
//	while (1)
//	{
//		if (start.hour == end.hour && start.minute == end.minute && start.second == end.second)
//			break;
//		start.second++;
//		cnt++;
//		if (start.second > 60)
//		{
//			start.minute++;
//			start.second -= 60;
//		}
//		if (start.minute > 60)
//		{
//			start.hour++;
//			start.minute -= 60;
//		}
//	}
//	return cnt;
//}