//#include <stdio.h>
//int main()
//{
//	int num;
//	while (scanf("%d", &num) != EOF)
//	{
//		if (num == 0)
//			break;
//		else if (0 < num && num <= 1000)
//		{
//			int yuanzi[10000] = { 0 }, duishou[10000] = { 0 };
//			int i, j;
//			for (i = 0; i < num; i++)
//				scanf("%d", &yuanzi[i]);
//			for (i = 0; i < num; i++)
//				scanf("%d", &duishou[i]);
//			int winning = 0, lose = 0, equal = 0, win = 0;
//			int arryz[10000] = { 0 }, arrds[10000] = { 0 };
//			for (j = 0; j < num; j++)
//			{
//				int count = j;
//				for (i = 0; i < num - 1; i++)
//				{
//					arryz[j] = yuanzi[j];
//					if (yuanzi[i] < arryz[j])
//					{
//						arryz[j] = yuanzi[i];
//						count = i;
//					}
//				}
//				yuanzi[count] = 100000;
//			}
//			for (j = 0; j < num; j++)
//			{
//				int count = j;
//				for (i = 0; i < num - 1; i++)
//				{
//					arrds[j] = duishou[j];
//					if (duishou[i] > arrds[j])
//					{
//						arrds[j] = duishou[i];
//						count = i;
//					}
//				}
//				duishou[count] = 0;
//			}
//			for (i = 0; i < num; i++)
//			{
//				if (arryz[i] < arrds[i])
//					lose += 1;
//				else if (arryz[i] == arrds[i])
//					equal += 1;
//				else if (arryz[i] > arrds[i])
//					win += 1;
//			}
//			if (equal <= win)
//				winning = equal + win - lose;
//			else if (equal > win)
//				winning = win * 2 - lose;
//			if (winning > num / 2)
//				printf("YES\n");
//			else if (winning <= num / 2)
//				printf("NO\n");
//		}
//
//	}
//	return 0;
//}

//#include <stdio.h>
//void bubblesort(int a[],int n);
//int main()
//{
//	int num;
//	while (scanf("%d", &num) != EOF&&num!=0)
//	{
//		int yuanzi[1000] = { 0 }, duishou[1000] = { 0 };
//		int i, j,count=0;
//		for (i = 0; i < num; i++)
//			scanf("%d", &yuanzi[i]);
//		for (i = 0; i < num; i++)
//			scanf("%d", &duishou[i]);
//		bubblesort(yuanzi, num);
//		bubblesort(duishou, num);
//		for (i=0;i<num;i++)
//			for (j = 0; j < num; j++)
//			{
//				if (yuanzi[j] > duishou[i])
//				{
//					count++;
//					yuanzi[j] = 0;
//					break;
//				}
//			}
//		if (count > (num + 1) / 2)
//			printf("Yes\n");
//		else
//			printf("No\n");
//	}
//	return 0;
//}
//void bubblesort(int a[],int n)
//{
//	for (int i = 0; i < n - 1; i++)
//		for (int j = 0; j < n - 1 - i; j++)
//		{
//			if (a[j] > a[j + 1])
//			{
//				int temp = a[j];
//				a[j] = a[j + 1];
//				a[j + 1] = temp;
//			}
//		}
//}