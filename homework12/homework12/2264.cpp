#include <stdio.h>
void bubblesort(int arr[])
{
	for (int i=0;i<24;i++)
		for (int j = 0; j < 24 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
}
void swap(int* a, int* b)
{
	int t = *a;
	*a = *b;
	*b = t;
}
int main()
{
	int jz[5][5] = { 0 };
	while (scanf_s("%d", &jz[0][0]) != EOF)
	{
		for (int i = 1; i < 5; i++)
			scanf_s("%d", &jz[0][i]);
		for (int i = 1; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
				scanf_s("%d", &jz[i][j]);
		}
		int arr[25] = { 0 };
		int* p1 = jz[0], * p2 = arr;
		for (int i = 0; i < 25; i++)
			*p2++ = *p1++;
		bubblesort(arr);
		for (int i = 0; i < 5; i++)
			for (int j = 0; j < 5; j++)
			{
				if (jz[i][j] == arr[24]&&(i!=2||j!=2))
				{
					swap(&jz[i][j], &jz[2][2]);
				    j--;
				}
				else if (jz[i][j] == arr[0]&&(i!=0||j!=0))
				{
					swap(&jz[i][j], &jz[0][0]);
					j--;
				}
				else if (jz[i][j] == arr[1] && (i != 0 || j != 4))
				{
					swap(&jz[i][j], &jz[0][4]);
					j--;
				}
				else if (jz[i][j] == arr[2] && (i != 4 || j != 0))
				{
					swap(&jz[i][j], &jz[4][0]);
					j--;
				}
				else if (jz[i][j] == arr[3] && (i != 4 || j != 4))
				{
					swap(&jz[i][j], &jz[4][4]);
					j--;
				}
			}
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				printf("%d ", jz[i][j]);
			}
			printf("\n");
		}
		printf("\n");
	}
	return 0;
}