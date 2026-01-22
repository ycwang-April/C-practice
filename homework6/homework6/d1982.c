/*#include <stdio.h>
int main()
{
	int xs, pw, i, j;
	float score[40][20] = { 0 };
	float ave[40] = { 0 };
	int count[40] = { 0 };
	scanf_s("%d,%d", &xs, &pw);
	if (1 < xs && xs < 40 && 2 < pw && pw < 20)
	{
		for (i = 0; i < xs; i++)
		{
			for (j = 0; j < pw; j++)
			{
				scanf_s("%f", &score[i][j]);
			}
		}
		for (i = 0; i < xs; i++)
		{
			float max = score[i][0];
			for (j = 1; j < pw; j++)
			{
				if (score[i][j] > max)
					max = score[i][j];
			}
			float min = score[i][0];
			for (j = 1; j < pw; j++)
			{
				if (score[i][j] < min)
					min = score[i][j];
			}
			float sum = 0;
			for (j = 0; j < pw; j++)
			{
				sum += score[i][j];
			}
			ave[i] = (sum - max - min) / (pw-2);
		}
		for (i = 0; i < xs; i++)
		{
			count[i] = i + 1;
		}
		for (j = 0; j < xs - 1; j++)
		{
			for (i = 0; i < xs; i++)
			{
				float temp = 0;
				int temp_ = 0;
				if (ave[i] < ave[i + 1])
				{
					temp = ave[i];
					ave[i] = ave[i + 1];
					ave[i + 1] = temp;
					temp_ = count[i];
					count[i] = count[i + 1];
					count[i + 1] = temp_;
				}
			}
		}
		for (i = 0; i < xs; i++)
		{
			printf("第%d名:%d号选手,得分%.2f\n", i + 1, count[i], ave[i]);
		}
	}
return 0;
}*/