/*#include <stdio.h>
int main()
{
	int num, r;
	char change[16] = { '0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F'};
	while (scanf_s("%d %d", &num, &r)!=EOF&&2 <= r && r <= 16)
	{
		int arr[1000] = { 0 };
		if (num == 0)
			printf("0\n");
		else if (num > 0)
		{ 
			int i = 0;
			while (num != 0)
			{
				arr[i] = num % r;
				num = num / r;
				i++;
			}
			int count;
			for (count = i-1 ; count >= 0; count--)
			{
				if (count != 0)
					printf("%c", change[arr[count]]);
				else if (count == 0)
					printf("%c\n", change[arr[count]]);
			}
		}
		else if (num < 0)
		{
			num = -num;
			int i = 0;
			while (num != 0)
			{
				arr[i] = num % r;
				num = num / r;
				i++;
			}
			int count;
			printf("-");
			for (count = i-1; count >= 0; count--)
			{
				if (count != 0)
					printf("%c", change[arr[count]]);
				else if (count == 0)
					printf("%c\n", change[arr[count]]);
			}
		}
	}
	return 0;
}*/