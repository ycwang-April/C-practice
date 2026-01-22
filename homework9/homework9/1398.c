//#include <stdio.h>
//int main()
//{
//	float x1, x2, x3, x4, y1, y2, y3, y4;
//	while (scanf_s("%f %f %f %f", &x1, &y1, &x2, &y2) != EOF && scanf_s("%f %f %f %f", &x3, &y3, &x4, &y4) != EOF)
//	{
//		float k1, k2;
//		if (x1 == x2)
//		{
//			if (x3 != x4)
//				printf("Yes\n");
//			else if (x3==x4&&x1!=x3)
//				printf("No\n");
//			else if (x3 == x4 && x1 == x3)
//				printf("Yes\n");
//		}
//		else if (x3 == x4)
//		{
//			if (x1 != x2)
//				printf("Yes\n");
//			else
//				printf("No\n");
//		}
//		else if (x1 == x3 && y1 == y3 || x2 == x4 && y2 == y4 || x1 == x4 && y1 == y4 || x2 == x3 && y2 == y3)
//			printf("Yes\n");
//		else
//		{
//			k1 = (y1 - y2) / (x1 - x2);
//			k2 = (y3 - y4) / (x3 - x4);
//			if (k1 == k2)
//				printf("No\n");
//			else
//				printf("Yes\n");
//		}
//	}
//	return 0;
//}