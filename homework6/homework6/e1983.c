/*#include<stdio.h>
int main()
{
	int insertnum,i;
	int arr[11] = { 1,4,6,9,13,16,19,28,40,100 };
	scanf_s("%d", &insertnum);
	if (insertnum > 1)
	{
		for (i = 0; i < 10; i++)
		{
			if (arr[i] <= insertnum && insertnum <= arr[i + 1])
			{
				printf("%d\n%d\n%d\n", arr[i], insertnum, arr[i + 1]);
				i++;
			}
			else
				printf("%d\n", arr[i]);
		}
	}
	else if (insertnum < 1)
	{
		printf("%d\n", insertnum);
		for (i = 0; i < 10; i++)
		{
			printf("%d\n", arr[i]);
		}
	}
	return 0;
}*/