#include <stdio.h>
void bubblesort(int* p)   
{
	for (int i=0;i<10;i++)
		for (int j = 0; j < 10 - i; j++)
		{
			if (*(p + j) > *(p + j + 1))
			{
				int temp = *(p + j);
				*(p + j) = *(p + j + 1);
				*(p + j + 1) = temp;
			}
		}
}
int main()
{
	int cc[11] = { 0 }, bd[11] = { 0 }, cmp[11] = { 0 };
	while (scanf_s("%d", cc) != EOF)
	{
		int score = 0;
		for (int i = 1; i < 11; i++)
			scanf_s("%d", cc + i);
		for (int i = 0; i < 11; i++)
			scanf_s("%d", bd + i);
		bubblesort(cc);
		bubblesort(bd);
		int k = 0;
		for (int i = 0; i < 11; i++)
		{
			int judge = 0;
			for (int j = 0; j < 11; j++)
			{
				if (cc[j] > bd[i])
				{
					judge = 1;
					cc[j] = 0;
					score++;
					break;
				}
			}
			if (judge == 0)
				cc[k++] = 0;
		}
		printf("%d\n", score);
	}
	return 0;
}