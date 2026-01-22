//#include <stdio.h>
//void bubblesort(float arr[])
//{
//	int i, j;
//	for (i=0;i<6;i++)
//		for (j = 0; j < 6 - i; j++)
//		{
//			if (arr[j] < arr[j + 1])
//			{
//				float temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//}
//int main()
//{
//	float score[7] = { 0 };
//	while (scanf_s("%f", &score[0]) != EOF)
//	{
//		char name[100] = { 0 };
//		float ave = 0;
//		for (int i = 1; i < 7; i++)
//			scanf_s("%f", &score[i]);
//		scanf_s("%*c%s",name, 100);
//		bubblesort(score);
//		ave = (score[1] + score[2] + score[3] + score[4] + score[5]) / 5.0;
//		printf("%s %.2f\n", name, ave);
//	}
//	return 0;
//}