/*#include <stdio.h>
int main()
{
	int num;
	while (scanf_s("%d", &num) != EOF)
	{
		int odd, even;
		unsigned int way = 0;
		if (0 < num && num <= 40)
		{
			int i,j;
			even = num / 2;
			for (j = 0; j <= even; j++)
			{
				odd = num - 2 * j;
				if (j == 0)
					way += 1;
				else if (j == even)
					way += 1;
				else if (j != 0&&j!=even)
				{
					int count = 1;
					for (i = odd + 1; i <= odd + j; i++)
						count = count * i;
					way += count;
				}
			}
			printf("%u\n", way);
		}
		else if (num == 0)
			break;
	}
	return 0;
}*/