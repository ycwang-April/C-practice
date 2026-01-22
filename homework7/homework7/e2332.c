//#include <stdio.h>
//int main()
//{
//	int m, n;
//	while (scanf_s("%d %d", &m, &n) != EOF)
//	{
//		int i,j;
//		char str1[50][100] = { 0 }, str2[50][100] = { 0 };
//		for (i = 0; i < m; i++)
//			scanf_s("%s", str1[i],100);
//		for (i = 0; i < n; i++)
//			scanf_s("%s", str2[i],100);
//		for(i = 0; i < m; i++)
//		{
//			int arrive = 0;
//			for (j = 0; j < n; j++)
//			{
//				if (strcmp(str1[i],str2[j])==0) {
//					arrive = 1;
//					break;
//				}
//			}
//			if (arrive == 1)
//				printf("Yes\n");
//			else if (arrive == 0)
//				printf("No\n");
//		}
//	}
//	return 0;
//}