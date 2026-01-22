//#include <stdio.h>
//#include <string.h>
//void swap1(int* a, int* b)
//{
//	int t = *a;
//	*a = *b;
//	*b = t;
//}
//void swap2(char* a, char* b)
//{
//	char temp[50] = { 0 };
//	strcpy_s(temp,50,a);
//	strcpy_s(a, 50, b);
//	strcpy_s(b, 50, temp);
//}
//int main()
//{
//	struct {
//		char country[50];
//		int gold;
//		int silver;
//		int bronze;
//	}count[500];
//	int n,k=0;
//	scanf_s("%d", &n);
//	getchar();
//	for (int i = 0; i < n; i++)
//	{
//		char country[50] = { 0 };
//		char medal[10] = { 0 };
//		scanf_s("%s %s", country,50, medal,10);
//		int cnt = 0;
//		for (int j = 0; j <= k; j++)
//		{
//			if (strcmp(count[j].country, country) != 0)
//				cnt++;
//		}
//		if (cnt == k + 1)
//		{
//			strcpy_s(count[k].country, 50, country);
//			count[k].gold = 0;
//			count[k].silver = 0;
//			count[k].bronze = 0;
//			k++;
//		}
//		for (int j = 0; j <= k; j++)
//		{
//			if (strcmp(count[j].country, country) == 0)
//			{
//				if (strcmp(medal, "jin") == 0)
//					count[j].gold++;
//				else if (strcmp(medal, "yin") == 0)
//					count[j].silver++;
//				else if (strcmp(medal, "tong") == 0)
//					count[j].bronze++;
//			}
//		}
//	}
//	for (int i=0;i<k-1;i++)
//		for (int j = 0; j < k - 1 - i; j++)
//		{
//			if (count[j].gold < count[j + 1].gold)
//			{
//				swap2(count[j].country, count[j + 1].country);
//				swap1(&count[j].gold, &count[j + 1].gold);
//				swap1(&count[j].silver, &count[j + 1].silver);
//				swap1(&count[j].bronze, &count[j + 1].bronze);
//			}
//			else if (count[j].gold == count[j + 1].gold)
//			{
//				if (count[j].silver < count[j + 1].silver)
//				{
//					swap2(count[j].country, count[j + 1].country);
//					swap1(&count[j].gold, &count[j + 1].gold);
//					swap1(&count[j].silver, &count[j + 1].silver);
//					swap1(&count[j].bronze, &count[j + 1].bronze);
//				}
//				else if (count[j].silver == count[j + 1].silver)
//				{
//					if (count[j].bronze < count[j + 1].bronze)
//					{
//						swap2(count[j].country, count[j + 1].country);
//						swap1(&count[j].gold, &count[j + 1].gold);
//						swap1(&count[j].silver, &count[j + 1].silver);
//						swap1(&count[j].bronze, &count[j + 1].bronze);
//					}
//				}
//			}
//		}
//	for (int i = 0; i < k; i++)
//		printf("%s %d %d %d\n", count[i].country, count[i].gold, count[i].silver, count[i].bronze);
//	return 0;
//}