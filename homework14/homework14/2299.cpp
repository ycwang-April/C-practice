//#include <stdio.h>
//void swap(int* a, int* b)
//{
//	int t = *a;
//	*a = *b;
//	*b = t;
//}
//int main()
//{
//	int n;
//	scanf_s("%d", &n);
//	for (int l = 0; l < n; l++)
//	{
//		int jj,cnt=0;
//		scanf_s("%d", &jj);
//		struct {
//			int stuid;
//			int score;
//		}stu[1000];
//		while (scanf_s("%d%d", &stu[cnt].stuid, &stu[cnt].score) != EOF && stu[cnt].stuid != 0 && stu[cnt].score != 0)
//		{
//			cnt++;
//		}
//		for (int i=0;i<cnt-1;i++)
//			for (int j = 0; j < cnt - 1 - i; j++)
//			{
//				if (stu[j].score < stu[j + 1].score)
//				{
//					swap(&stu[j].score, &stu[j + 1].score);
//					swap(&stu[j].stuid, &stu[j + 1].stuid);
//				}
//			}
//		int k = 0;
//		for (int i = 0; i < cnt; i++)
//		{
//			if (i >= 1)
//			{
//				if (stu[i].score == stu[i - 1].score)
//					k++;
//				else
//					k = 0;
//			}
//			if (stu[i].stuid == jj)
//			{
//				printf("%d\n", i - k + 1);
//				break;
//			}
//		}
//	}
//	return 0;
//}