//#include <stdio.h>
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF)
//	{
//		int max = 0,res=0;
//		int arr[1000] = { 0 }, yueshu[1000] = { 0 };
//		for (int i = 0; i < n; i++)
//			scanf_s("%d", &arr[i]);
//		for (int i = 0; i < n; i++)
//		{
//			for (int j = 1; j <= arr[i]; j++)
//			{
//				if (arr[i] % j == 0)
//					yueshu[i]++;
//			}
//			if (yueshu[i] >max||(yueshu[i]==max&&arr[i]<res))
//			{
//				max = yueshu[i];
//				res= arr[i];
//			}
//		}
//		printf("%d\n", res);
//	}
//	return 0;
//}