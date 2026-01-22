//#include <stdio.h>
//int main()
//{
//	int n;
//	while (scanf_s("%d", &n) != EOF)
//	{
//		int fushu = 0,zero=0,zhengshu=0,mul = 1,j = 0,maxfs=0;
//		int fs[100] = {0};
//		int arr[99] = { 0 };
//		for (int i = 0; i < n; i++)
//		{
//			scanf_s("%d", &arr[i]);
//		}
//		for (int i = 0; i < n; i++)
//		{
//			if (arr[i] < 0)
//			{
//				fushu += 1;
//				fs[j++] = arr[i];
//			}
//			else if (arr[i] == 0)
//				zero++;
//			else if (arr[i] > 0)
//				zhengshu++;
//		}
//		for (int i = 0; i < j; i++)
//		{
//			maxfs = fs[0];
//			if (fs[i] > maxfs)
//				maxfs = fs[i];
//		}
//		if (fushu % 2 == 0&& !(zhengshu == 1 && fushu == 1 && zero == n - 2 || zhengshu == 1 && zero == n - 1 || fushu == 1 && zero == n - 1 || zero == n))
//		{
//			for (int i = 0; i < n; i++)
//			{
//				if(arr[i]!=0)
//				    mul *= arr[i];
//			}
//			printf("%d\n", mul);
//		}
//		else if (fushu % 2 == 1&& !(zhengshu == 1 && fushu == 1 && zero == n - 2 || zhengshu == 1 && zero == n - 1 || fushu == 1 && zero == n - 1 || zero == n))
//		{
//			for (int i = 0; i < n; i++)
//			{
//				if (arr[i] != 0)
//					mul *= arr[i];
//			}
//			mul /= maxfs;
//			printf("%d\n", mul);
//		}
//		else if (zhengshu == 1 && fushu == 1&&zero==n-2||zhengshu==1&&zero==n-1|| fushu== 1 && zero == n - 1||zero==n)
//			printf("0\n");
//	}
//	return 0;
//}