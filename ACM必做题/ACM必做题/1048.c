//#include <stdio.h>
//int longest(int n,int arr[])
//{
//	for (int i = 0; i < n - 1; i++)
//	{
//		for (int j = 0; j < n - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				unsigned int temp = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = temp;
//			}
//		}
//	}
//	int currentnum = arr[0];
//	int currentcount = 1;
//	int max = 1;
//	for (int i = 1; i < n;i++)
//	{
//		if (arr[i] == currentnum)
//			currentcount++;
//		else
//		{
//			currentnum = arr[i];
//			currentcount = 1;
//		}
//		if (max < currentcount)
//			max = currentcount;
//	}
//	return max;
//}
//int main()
//{
//	int row;
//	scanf_s("%d", &row);
//	for (int i = 0; i < row; i++)
//	{
//		int num;
//		unsigned int arr[10000] = { 0 };
//		scanf_s("%d", &num);
//		for (int j = 0; j < num; j++)
//			scanf_s("%d", &arr[j]);
//		printf("%d\n",longest(num, arr));
//	}
//	return 0;
//}