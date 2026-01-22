//#include <stdio.h>
//void main()
//{
//	int vertex;
//	while (scanf_s("%d", &vertex) != EOF && vertex != 0)
//	{
//		int isConvex = 1;
//		int x[100] = { 0 }, y[100] = { 0 };
//		for (int i = 0; i < vertex; i++)
//			scanf_s("%d %d", &x[i], &y[i]);
//		for (int i = 0; i < vertex; i++)
//		{
//			int j = (i + 1) % vertex;
//			int k = (i + 2) % vertex;
//		    int _x1, _x2, _y1, _y2;
//		    _x1 = x[j] - x[i], _y1 = y[j] - y[i];
//	    	_x2 = x[k] - x[j], _y2 = y[k] - y[j];
//			if (_x1 * _y2 - _x2 * _y1 < 0)
//				isConvex = 0;
//		}
//		if (isConvex)
//			printf("convex\n");
//		else
//			printf("concave\n");
//	}
//}