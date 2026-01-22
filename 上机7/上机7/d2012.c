//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	int i,j,row;
//	char str[1000][20] = { '\0' };
//	scanf_s("%d%*c", &row);
//	for (i = 0; i < row; i++)
//	{
//		int num = 0, caps = 0, c = 0, qita = 0, sum = 0;
//		gets_s(str[i], 20);
//		int len = strlen(str[i]);
//		for (j = 0; j <len ; j++)
//		{
//			if ('0' <= str[i][j] && str[i][j] <= '9')
//				num = 1;
//			else if ('a' <= str[i][j] && str[i][j] <= 'z')
//				c = 1;
//			else if ('a' <= str[i][j] && str[i][j] <= 'z')
//				caps = 1;
//			else
//				qita = 1;
//		}
//		sum = num + c + qita + caps;
//		if (len >= 6 && sum == 2)
//			printf("Medium Safe\n");
//		else if (len >= 6 && sum >= 3)
//			printf("Safe\n");
//		else if (len < 6 || sum < 2)
//			printf("Not Safe\n");
//	}
//	return 0;
//}