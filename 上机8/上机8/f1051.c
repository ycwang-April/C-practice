#include <stdio.h>
#include <string.h>
int main()
{
	int n,i,j,k;
	scanf_s("%d", &n);
	for ( i = 0; i < n; i++)
	{
		char s1[1000] = { 0 }, s2[1000] = { 0 };
		char res[1000] = { 0 };
		scanf_s("%s %s", s1,1000, s2,1000);
		int len1 = strlen(s1), len2 = strlen(s2);
			for (j = len1 - 1; j >= 0; j--)
			{
				int num = 0,jinwei=0;
				for (k = len2 - 1; k >= 0; k--)
				{
					if (res[k + j + 1] == '\0')
						res[k + j + 1] = '0';
					num = (s1[j] - '0') * (s2[k] - '0');
					int temp = res[k + j + 1] - 48;
					res[k + j + 1] =(res[k+j+1]-48+ num % 10+jinwei)%10+48;
					jinwei = 0;
					jinwei = num / 10 + (temp + num % 10 + jinwei) / 10;
				}
				while (jinwei > 0)
				{
					if (res[k + j + 1] == '\0')
						res[k + j + 1] = '0';
					res[k + j + 1] += jinwei;
				}
			}
		if (res[0] == '0')
		{
			for (int k = 1; k <= len1 + len2 - 1; k++)
				printf("%c", res[k]);
			printf("\n");
		}
		else
     		printf("%s\n", res);
	}
	return 0;
}



//#include<stdio.h>
//#include<string.h>
//void down(char* q) {
//	int len = strlen(q);
//	for (int i = 0; i < len / 2; i++) {
//		char temp = q[i];
//		q[i] = q[len - 1 - i];
//		q[len - 1 - i] = temp;
//	}
//}
//void sum(char* a, char* b, char* c) {
//	memset(c, '\0', 1001);
//	int len1 = strlen(a);
//	int len2 = strlen(b);
//	down(a);
//	down(b);
//	for (int i = 0; i < len1; i++) {
//		int acc = 0;
//		int jin = 0;
//		int t;
//		for (t = 0; t < len2; t++) {
//			if (c[t + i] == '\0') c[t + i] = '0';
//			acc = (a[i] - '0') * (b[t] - '0') + jin + (c[t + i] - '0');
//			c[t + i] = acc % 10 + '0';
//			jin = acc / 10;
//		}
//		while (jin > 0) {
//			c[t + i] = jin % 10 + '0';
//			jin /= 10;
//		}
//	}
//	int l = strlen(c);
//	while (l > 1 && c[l - 1] == '0') l--;
//	c[l] = '\0';
//}
//
//
//int main() {
//	int a;
//	scanf("%d", &a);
//	char m[101] = { '\0' };
//	char n[101] = { '\0' };
//	char SUM[1001] = { '\0' };
//	for (int i = 1; i <= a; i++) {
//		scanf("%s %s", m, n);
//		sum(m, n, SUM);
//		down(SUM);
//		down(m);
//		down(n);
//		printf("Case %d:\n%s * %s = %s\n\n", i, m, n, SUM);
//	}
//	return 0;
//}