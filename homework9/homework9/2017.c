//#include <stdio.h>
//void fapai(int arr[],int n)
//{
//	int farr[500] = { 0 }, larr[500] = { 0 };
//	for (int i = 0; i < n; i++)
//		farr[i] = arr[i];
//	for (int i = 0; i < n; i++)
//		larr[i] = arr[n+i];
//	for (int i = 0; i < n; i++)
//	{
//		arr[2 * i] = larr[i];
//		arr[2 * i + 1] = farr[i];
//	}
//}
//int main()
//{
//	int n, arr[1000] = { 0 };
//	int count = 0;
//	scanf_s("%d", &n);
//	for (int i = 0; i < 2 * n; i++)
//		arr[i] = i + 1;
//	for (int i = 0; i < 10000; i++)
//	{
//		int judge = 1;
//		fapai(arr, n);
//		count++;
//		for (int i = 0; i < 2 * n; i++)
//		{
//			if (arr[i] != i + 1)
//				judge = 0;
//		}
//		if (judge == 1)
//			break;
//	}
//	printf("经%d次洗牌回到初始状态", count);
//	return 0;
//}