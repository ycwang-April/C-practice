/*#include <stdio.h>
int main()
{
	int left, right, i, j;
	scanf_s("%d %d", &left, &right);
	for (i = left; i <= right; i++)
	{
		int fanzhuan = 0, test = i;
		while (test != 0)
		{
			fanzhuan = fanzhuan * 10 + test % 10;
			test /= 10;
		}
		if (i == fanzhuan)
			printf("%d(0):%d\n",i,i);
		else if (i != fanzhuan)
		{
			int num = i;
			for (j = 1; j <= 16; j++)
			{
				num= num + fanzhuan;
				test = num;
				fanzhuan = 0;
				while (test != 0)
				{
					fanzhuan = fanzhuan * 10 + test % 10;
					test /= 10;
				}
				if (j <= 15)
				{
					if (num == fanzhuan)
					{
						printf("%d(%d):%d\n", i, j, num);
						break;
					}
				}
				else if (j == 16)
					printf("%d(?):\n", i);
			}
		}
	}
	return 0;
}*/