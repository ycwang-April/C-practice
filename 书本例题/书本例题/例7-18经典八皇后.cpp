#include <stdio.h>
int num = 0;
int Queen[9];
int c[9], l[17], r[17];
void eightqueen(int i);
void revise(int i,int j);
int main()
{
	for (int i = 0; i < 9; i++)
		c[i] = 1;
	for (int i = 0; i < 17; i++)
	{
		l[i] = 1;
		r[i] = 1;
	}
	eightqueen(1);
}
void eightqueen(int i)
{
	int j;
	for (int j = 1; j <= 8; j++)
	{
		if (c[j] == 1 && l[i - j + 9] == 1 && r[i + j] == 1)
			revise(i, j);
	}
}
void revise(int i, int j)
{
	Queen[i] = j;
	c[j] = 0;
	l[i - j + 9] = 0;
	r[i + j] = 0;
	if (i < 8)
		eightqueen(i + 1);
	else
	{
		printf("programme%2d\n", ++num);
		for (int k = 1; k <= 8; k++)
			printf("(%d,%d)", k, Queen[k]);
		printf("\n");
	}
	c[j] = 1;
	l[i - j + 9] = 1;
	r[i + j] = 1;
}