/*#include <stdio.h>
int main()
{
	int num = 0;
	while (scanf("%d", &num) != EOF)
	{
		int excellent = 0, pass = 0, fail = 0;
		int score = 0;
		int i;
		for (i = 0; i < num; i++)
		{
			scanf("%d", &score);
			if (score >= 85 )
				excellent++;
			else if (60 <= score && score <= 84)
				pass++;
			else if (score <= 59 && 0 <= score)
				fail++;
		}
		printf(">=85:%d\n", excellent);
		printf("60-84:%d\n", pass);
		printf("<=59:%d\n", fail);
	}
	return 0;
}*/