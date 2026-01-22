//#include <stdio.h>
//int main()
//{
//	int v[] = {7,22,23,17,19,15,25,9}, n = 8;
//	int gap, i, j, temp;
//	for (gap=n/2;gap>0;gap/=2)
//		for (i=gap;i<n;i++)
//			for (j = i - gap; j >= 0 && v[j] > v[j + gap]; j -= gap)
//			{
//				temp = v[j];
//				v[j] = v[j + gap];
//				v[j + gap] = temp;
//			}
//	for (i = 0; i < 7; i++)
//	{
//		printf("%4d", v[i]);
//	}
//	printf("\n");
//	return 0;
//}