/*#include <stdio.h>
int main()
{
	int head, feet,num1,num2;
	while (scanf_s("%d %d", &head, &feet) != EOF)
	{
		if (head == 0 && feet == 0)
			break;
		else
		{
			num1 = (4 * head - feet) / 2;
			num2 = (feet - 2 * head) / 2;
			if (num1 + num2 == head && 2 * num1 + 4 * num2 == feet&&num1>0&&num2>0)
				printf("%d %d\n", num1, num2);
			else
				printf("Error\n");
		}
	}
	return 0;
}*/