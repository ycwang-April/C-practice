/*#include <stdio.h>
int main()
{
	int i,arr[10] = { 0 };
	float res = 0;
	for (i = 0 ; i < 10; i++)
	{
		scanf_s("%d", &arr[i]);
	}
	int max = arr[0],min = arr[0];;
	for (i = 1; i < 10; i++)
	{
		if (arr[i ] > max)
		{
			max = arr[i ];
		}
	}
	for (i = 1; i < 10; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}
	for (i = 0; i < 10; i++)
	{
		res += arr[i];
	}
	res = (res-max-min) / 8;
	printf("%.3f", res);
	return 0;
}*/