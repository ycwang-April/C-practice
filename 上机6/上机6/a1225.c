//#include <stdio.h>
//int main()
//{
//	int num;
//	while (scanf_s("%d", &num) != EOF)
//	{
//		int i, j, jss[100] = { 0 };
//		int k = 0;
//		for (i = 2; i < num; i++)
//		{
//			int isPrime = 1;
//			for (j = 2; j < i; j++)
//			{
//				if (i % j == 0)
//					isPrime = 0;
//			}
//			if (isPrime == 1 && i!=2)
//				jss[k++] = i;
//		}
//		if (9<=num&&num<=200)
//		{
//			int count = 0;
//			int i1, i2, i3,num1,num2,num3;
//			for (i1 = 0; i1 < k; i1++)
//			{
//				num1 = jss[i1];
//				for (i2 = 0; i2 < k; i2++)
//				{
//					num2 = jss[i2];
//					for (i3 = k-1; i3 >= 0; i3--)
//					{
//						num3 = jss[i3];
//						if (num1 + num2 + num3 == num && num1 <= num2 && num2 <= num3)
//						{
//							count += 1;
//							break;
//						}
//						else if ( num1+num2+num3 < num)
//							break;
//					}
//				}
//			}
//			if (count == 0)
//				printf("Error\n");
//			else if (count != 0)
//				printf("%d\n", count);
//		}
//		else if (num == 0)
//			break;
//	}
//	return 0;
//}