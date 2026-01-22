//#include <stdio.h>
//int main()
//{
//	int money, type;
//	while (scanf_s("%d %d", &money, &type) != EOF && money != 0 && type != 0)
//	{
//		int sum = 0;
//		int danjia[1000] = { 0 };
//		int kilo[1000] = { 0 };
//		for (int i = 0; i < type; i++)
//			scanf_s("%*s %d %d", &danjia[i], &kilo[i]);
//		for (int i = 0; i < type - 1; i++)
//		{
//			for (int j = 0; j < type - 1 - i; j++)
//			{
//				if (danjia[j] > danjia[j + 1])
//				{
//					int temp = danjia[j];
//					danjia[j] = danjia[j + 1];
//					danjia[j + 1] = temp;
//					int TEMP = kilo[j];
//					kilo[j] = kilo[j + 1];
//					kilo[j + 1] = TEMP;
//				}
//			}
//		}
//		for (int i = 0; i < type; i++)
//		{
//			if (money >= danjia[i] * kilo[i])
//			{
//				money -= danjia[i] * kilo[i];
//				sum += kilo[i];
//			}
//			else
//			{
//				sum += money / danjia[i];
//				break;
//			}
//		}
//		printf("%d\n", sum);
//	}
//	return 0;
//}