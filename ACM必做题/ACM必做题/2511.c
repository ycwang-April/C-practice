/*#include <stdio.h>
int main()
{
	int n = 0, m = 0, k = 0;
	while (scanf_s("%d %d %d", &n, &m, &k) != EOF)
	{
		int i,j,sum;
		int point[1000][2] = { 0 };
		int distance[1000] = { 0 };
		for (i = 0; i < m; i++)
		{
			scanf_s("%d %d %d", &point[i][0], &point[i][1], &distance[i]);
		}
		int POINT[1000][2] = { 0 };
		for (j = 0; j < k; j++)
		{
			scanf_s("%d %d", &POINT[j][0], &POINT[j][1]);
			for (i = 0; i < m; i++)
			{
				if (POINT[j][0] == point[i][0] && POINT[j][1] == point[i][1])
					printf("%d\n", distance[i]);
				else if (POINT[j][0] == POINT[j][1])
					printf("0\n");
				else 
				{

					printf("%d\n", sum);
				}
			}
		}

	}
	return 0;
}*/