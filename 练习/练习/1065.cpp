/*#include <stdio.h>
#include <stdlib.h>
int main()
{
	int m, n, i,j = 0;
	while (scanf("%d %d\n", m, n) != EOF)
	{
		for (i = 0; m <= i && i <= n; i++)
		{
			for (1 <= j && j < i; j++)
			{
				if (i%j==0)
                 

			}

		}
	}
}*/

/*int main() {
	int a, b;
	while (scanf_s("%d %d", &a, &b) != EOF) {
		while (a != 0 && b != 0) {
			int* d;
			int ans[5];
			int p;
			d = (int*)malloc(b * sizeof(int));
			for (int i = 0; i < b; i++) {
				for (int j = i; j < b; j++) {
					if ((i+1) * (j+1) < b) {
						*(d + (1+i)* (j+1)-1) += i+1+j+1 ;
						if (*(d + i * j) == (i + 1) * (1 + j)) {
							ans[p] = (i + 1) * (1 + j);
							p += 1;
						}
					}
				}
				
			}
		}
	}
	
}*/

/*#include<stdio.h>
#include<stdlib.h>
bool zhishu(int num) {
	for (int a = 2; a < num; a++) {
		if (num % a == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	int a, b;
	int* d;
	int ans[6];
	int cur = 0;
	while (scanf_s("%d %d", &a, &b) != EOF) {
		while (a != 0 && b != 0) {
			d = (int*)malloc(b * sizeof(int));
			for (int q = 0; q < b; q++) {
				*(d + q) = 0;
			}
			for (int k = 1; k < b; k++) {
				for (int i = 1; i <= k; i++) {
					for (int j =i ;j <= k; j++) {
						if (*(d  + i * j - 1) == 0) {
							if (zhishu(i * j)) {
								*(d  + i * j - 1) = i * j;
							}
							else {
								*(d  + i * j - 1) = *(d  + i- 1) + *(d  + j- 1);
								if ((*(d + i * j - 1) + 1 == i * j) && (i * j <= b) && (a <= i * j))
								{
									ans[cur] = i * j;;
									cur++;

								}
							}
						}
					}
				}
			}
			int old ;
			old = cur;
			cur = 0;
			for (cur; cur <= old ; cur++) {
				if (cur == old) {
					printf("%d\n", ans[cur]);
				}
				else {
					printf("%d ", ans[cur]);
				}
			}



		}

	}
	return 0;

}*/