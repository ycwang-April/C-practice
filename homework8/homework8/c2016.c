//#include <stdio.h>
//int main()
//{
//	int s,i1,i2,j1,j2;
//	scanf_s("%d", &s);
//	int arr[2][3] = { 0 };
//	for (i1 = 1; i1 < s - 4; i1++)
//	{
//		arr[0][0] = i1;
//		for (i2 = 2; i2 < s - 3; i2++)
//		{
//			arr[0][1] = i2;
//			arr[0][2] = s - i1 - i2;
//			for (j1 = 2; j1 < s - 2; j1++)
//			{
//				arr[1][0] = j1;
//				for (j2 = 3; j2 < s - 1; j2++)
//				{
//					arr[1][1] = j2;
//					arr[1][2] = s - j1 - j2;
//					if ((arr[0][0] < arr[1][0] && arr[0][0] < arr[0][1] && arr[0][1] < arr[0][2] && arr[1][0] < arr[1][1] && arr[1][1] < arr[1][2]) && (arr[0][0] * arr[0][0] + arr[0][1] * arr[0][1] + arr[0][2] * arr[0][2] == arr[1][0] * arr[1][0] + arr[1][1] * arr[1][1] + arr[1][2] * arr[1][2]))
//						printf("(%d,%d,%d):(%d,%d,%d)\n", arr[0][0], arr[0][1], arr[0][2], arr[1][0], arr[1][1], arr[1][2]);
//				}
//			}
//		}
//	}
//	return 0;
//}