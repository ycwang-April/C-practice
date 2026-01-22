//#include <stdio.h>
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF)
//	{
//		int arr[100000] = { 0 };
//		int last = n,lastname=0;
//		int k = 0;
//		int* p = arr;
//		while (last != 1)
//		{
//			for (int i = 0; i < n; i++)
//			{
//				if (*(p+i)!=-1)
//				{
//					k++;
//					if (k % 3 == 0)
//					{
//						*(p+i) = -1;
//						last--;
//					}
//				}
//			}
//		}
//		for (int i = 0; i < n; i++)
//		{
//			if (*(p + i) == 0)
//				lastname = i+1;
//		}
//		printf("%d\n", lastname);
//	}
//	return 0;
//}