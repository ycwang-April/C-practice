#include <stdio.h>
#include <string.h>
int main()
{
	int row,i,j,k;
	scanf_s("%d", &row);
	for (k = 0; k < row; k++)
	{
		char str[2][10000] ;
		char sumstr[10000] ;
		scanf_s("%s %s", &str[0], &str[1]);
		if (strlen(str[0]) == strlen(str[1]))
		{
			for (j = strlen(str[0])-1; j >=0 ; j--)
			{
				sumstr[j] = str[0][j] - '0' + str[1][j];
			}
			for (j = 0; j < strlen(sumstr); j++)
			{
				printf("%c", sumstr[j]);
			}
			printf("\n");
		}
		else if (strlen(str[0]) > strlen(str[1]))
		{
			int chazhi;
			chazhi = strlen(str[0]) - strlen(str[1]);
			for (i = strlen(str[0]) - 1; i >= 0; i--)
			{
				if (i >= strlen(str[0]) - chazhi)
					str[1][i] = str[1][i - chazhi];
				else if (i < strlen(str[0]) - chazhi)
					str[1][i] = '0';
			}
			for (j = strlen(str[0]) - 1; j >= 0; j--)
			{
				sumstr[j] = str[0][j] - '0' + str[1][j];
			}
			for (j = 0; j < strlen(sumstr); j++)
			{
				printf("%c", sumstr[j]);
			}
			printf("\n");
		}
		else if (strlen(str[0]) < strlen(str[1]))
		{
			int chazhi;
			chazhi = strlen(str[1]) - strlen(str[0]);
			for (i = strlen(str[1]) - 1; i >= 0; i--)
			{
				if (i >= strlen(str[1]) - chazhi)
					str[0][i] = str[0][i - chazhi];
				else if (i < strlen(str[1]) - chazhi)
					str[0][i] = '0';
			}
			for (j = strlen(str[1]) - 1; j >= 0; j--)
			{
				sumstr[j] = str[0][j] - '0' + str[1][j];
			}
			for (j = 0; j < strlen(sumstr); j++)
			{
				printf("%c", sumstr[j]);
			}
			printf("\n");
		}
	}
	return 0;
}