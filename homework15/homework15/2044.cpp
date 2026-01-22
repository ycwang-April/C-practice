//#include <stdio.h>
//#include <string.h>
//struct songs {
//	char name[31];
//	int min;
//	int sec;
//	int time;
//	int score;
//}favourite[100];
//void swap(struct songs* a, struct songs* b)
//{
//	struct songs t = *a;
//	*a = *b;
//	*b = t;
//}
//int judgesocre(int n, int time)
//{
//	if (time < favourite[n].time * 0.2)
//		return 0;
//	else if (favourite[n].time * 0.2 <= time && time < favourite[n].time * 0.4)
//		return 1;
//	else if (favourite[n].time * 0.4 <= time && time < favourite[n].time * 0.6)
//		return 2;
//	else if (favourite[n].time * 0.6 <= time && time < favourite[n].time * 0.8)
//		return 3;
//	else if (favourite[n].time * 0.8 <= time && time < favourite[n].time )
//		return 4;
//	else if (favourite[n].time == time)
//		return 5;
//}
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF && n != 0)
//	{
//		for (int i = 0; i < n; i++)
//		{
//			scanf_s("%s %d:%d",favourite[i].name,31,&favourite[i].min,&favourite[i].sec);
//			favourite[i].time = favourite[i].min * 60 + favourite[i].sec;
//			favourite[i].score = 0;
//		}
//		int m;
//		scanf_s("%d", &m);
//		for (int i = 0; i < m; i++)
//		{
//			char name[31] = { 0 };
//			int min, sec,time;
//			scanf_s("%s %d:%d", name,31, &min, &sec);
//			time = sec + min * 60;
//			for (int j = 0; j < n; j++)
//			{
//				if (strcmp(name, favourite[j].name) == 0)
//				{
//					favourite[j].score += judgesocre(j, time);
//				}
//			}
//		}
//		for (int i=0;i<n-1;i++)
//			for (int j = 0; j < n - 1 - i; j++)
//			{
//				if (favourite[j].score < favourite[j + 1].score)
//				{
//					swap(favourite + j, favourite + j + 1);
//				}
//				else if (favourite[j].score == favourite[j + 1].score)
//				{
//					if (strcmp(favourite[j].name,favourite[j+1].name)>0)
//						swap(favourite + j, favourite + j + 1);
//				}
//			}
//		for (int i = 0; i < n; i++)
//			printf("%s %d\n", favourite[i].name, favourite[i].score);
//	}
//	return 0;
//}