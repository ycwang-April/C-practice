//#include <stdio.h>
//int main()
//{
//	int couple;
//	int arr[20000] = { 0 };
//	while (scanf_s("%d", &couple) != EOF&&couple!=0)
//	{
//		for (int i = 0; i < 2 * couple; i++)
//			scanf_s("%d",&arr[i]);
//		int count = 0,sum1=arr[0], sum2 =arr[2 * couple - 1];
//		int man = 0, woman = 2 * couple - 1;
//		while (man <= 2 * couple - 1 && woman >= 0)
//		{
//			if (sum1 == sum2)
//			{
//				count++;
//				man++;
//				sum1 += arr[man];
//			}
//			else if (sum1 > sum2)
//			{
//				woman--;
//				sum2 += arr[woman];
//			}
//			else if (sum1 < sum2)
//			{
//				man++;
//				sum1 += arr[man];
//			}
//			else if (woman == 0 && man == 2 * couple - 1)
//				break;
//		}
//		printf("%d\n", count);
//	}
//}