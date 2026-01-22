//#include <stdio.h>
//int max(int n)
//{
//	int arr[4] = { 0 };
//	arr[0] = n / 1000;
//	arr[1] = n / 100 % 10;
//	arr[2] = n % 100 / 10;
//	arr[3] = n % 10;
//	for (int i = 0; i < 3; i++)
//		for (int j = 0; j < 3 - i; j++)
//		{
//			if (arr[j] < arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//					arr[j + 1] = temp;
//			}
//		}
//	return arr[0] * 1000 + arr[1] * 100 + arr[2] * 10 + arr[3];
//}
//int min(int n)
//{
//	int arr[4] = { 0 };
//	arr[0] = n / 1000;
//	arr[1] = n / 100 % 10;
//	arr[2] = n % 100 / 10;
//	arr[3] = n % 10;
//	for (int i = 0; i < 3; i++)
//		for (int j = 0; j < 3 - i; j++)
//		{
//			if (arr[j] < arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	return arr[3] * 1000 + arr[2] * 100 + arr[1] * 10 + arr[0];
//}
//int main()
//{
//	int count = 1;
//	int num[1000] = { 0 };
//	scanf_s("%d", &num[0]);
//	for (int i = 1; i < 1000; i++)
//	{
//		num[i] = max(num[i - 1]) - min(num[i - 1]);
//		count++;
//		int equal = 0;
//		for (int j = 0; j < count - 1; j++)
//		{
//			if (num[i] == num[j])
//			{
//				equal = 1;
//				break;
//			}
//		}
//		if (equal == 1)
//			break;
//	}
//	printf("%d", num[0]);
//	for (int i = 1; i < count; i++)
//		printf("->%d", num[i]);
//	return 0;
//}