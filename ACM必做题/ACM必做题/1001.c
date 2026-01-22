//#include <stdio.h>
//int main()
//{
//	int num, TIME;
//	while (scanf_s("%d %d", &num, &TIME) != EOF)
//	{
//		int i, j;
//		if (num == 0 && TIME == 0)
//			break;
//		else if (0 <= num && num <= 20 && 0 <= TIME && TIME <= 10000 && num != 0 || TIME != 0)
//		{
//			double result = 0;
//			double time[10000] = { 0 }, value[10000] = { 0 }, ratio[10000] = { 0 }, max[10000] = { 0 };
//			int count[10000] = { 0 };
//			for (i = 0; i < num; i++)
//			{
//				scanf_s("%lf %lf", &time[i], &value[i]);
//				ratio[i] = value[i] / time[i];
//			}
//			for (j = 0; j < num; j++)
//			{
//				max[j] = ratio[0];
//				for (i = 0; i < num; i++)
//				{
//					if (ratio[i + 1] > max[j])
//					{
//						max[j] = ratio[i + 1];
//						count[j] = i + 1;
//					}
//				}
//				ratio[count[j]] = 0;
//			}
//			for (j = 0; j < num; j++)
//			{
//				if (TIME < time[count[j]])
//				{
//					result += value[count[j]]*TIME/time[count[j]];
//					break;
//				}
//				else if (TIME >= time[count[j]])
//				{
//					result += value[count[j]];
//					TIME -= time[count[j]];
//				}
//			}
//			printf("%.2lf\n", result);
//		}
//	}
//	return 0;
//}


#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//struct assignment {
//	int needtime;
//	int value;
//	double ratio;
//}*p;
//void swap(struct assignment* a, struct assignment* b)
//{
//	struct assignment temp = *a;
//	*a = *b;
//	*b = temp;
//}
//int main()
//{
//	int num, time;
//	while (scanf("%d%d", &num, &time) != EOF && (num != 0 || time != 0))
//	{
//		double getvalue = 0;
//		p = (struct assignment*)malloc(num * sizeof(struct assignment));
//		for (int i = 0; i < num; i++)
//		{
//			scanf("%d%d", &(p+i)->needtime, &(p+i)->value);
//			(p + i)->ratio = (double)(p + i)->value / (p + i)->needtime;
//		}
//		for (int i = 0; i < num - 1; i++)
//			for (int j = 0; j < num - 1 - i; j++)
//			{
//				if ((p + j)->ratio < (p + j + 1)->ratio)
//					swap(p + j, p + j + 1);
//			}
//		int k = 0;
//		while (time > 0 && k < num)//忘记了k<num的要求，导致加上后面之前的数据
//		{
//			if ((p + k)->needtime <= time)
//			{
//				time -= (p + k)->needtime;
//				getvalue += (p + k)->value;
//			}
//			else
//			{
//				getvalue += (p + k)->ratio * time;
//				time = 0;
//			}
//			k++;
//		}
//		printf("%.2lf\n", getvalue);
//	}
//	return 0;
//}