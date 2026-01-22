//#include <stdio.h>
//int sushu(int m, int k, int arr[1000])
//{
//	int i=m+1,j,count=0;
//	while (count <= k)
//	{
//		int isPrime = 1;
//		for (j = 2; j * j <= i; j++)
//		{
//			if (i % j == 0)
//				isPrime = 0;
//		}
//		if (isPrime == 1)
//			arr[count++] = i;
//		i++;
//	}
//	for (i = 0; i < k; i++)
//		printf("%d\n", arr[i]);
//}
//int main()
//{
//	int arr[1000];
//	int m, k;
//	scanf_s("%d %d", &m, &k);
//	sushu(m, k,arr);
//	return 0;
//}