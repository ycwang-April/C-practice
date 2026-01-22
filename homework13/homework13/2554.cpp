//#include <stdio.h>
//#include <string.h>
//int n, l,count=0;
//char alphabet[26];
//char s[1000] = { 0 };
//void find(int m);
//int judge(int n);
//int main()
//{
//	char str[1000][1000] = { 0 };
//	scanf_s("%d%d", &n, &l);
//	for (int i = 0; i < l; i++)
//		alphabet[i] = 65 + i;
//	find(0);
//	return 0;
//}
//void find(int m)
//{
//	if (m < n)
//	{
//		if (m == 0)
//		{
//			s[0] = 'A';
//			find(m + 1);
//		}
//		else
//		{
//			for (int i = 0; i < l; i++)
//			{
//				s[m] = alphabet[i];
//				if (judge(m) == 1)
//					find(m+1);
//				if (count == 1)
//					break;
//			}
//		}
//	}
//	else
//	{
//		printf("%s", s);
//		count = 1;
//	}
//}
//int judge(int n)
//{
//	int end = (n +1)/ 2;
//	for (int len = 1; len <= end; len++)
//	{
//		char temp1[100] = { 0 }, temp2[100] = { 0 };
//		strncpy_s(temp1, s + n + 1-len, len);
//		strncpy_s(temp2, s + n + 1- 2*len, len);
//		if (strcmp(temp1, temp2) == 0)
//		{
//			s[n] = 0;
//			return 0;
//		}
//	}
//	return 1;
//}

#include <stdio.h>
#include <string.h>
char ans[1005] = { '\0' };//存放答案所需子串
int  l, n, cnt = 0;
char alpha[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
int dfs(int u) {//u表示当前是字母表里面第几个字符串
	if (n == cnt++) {
		for (int q = 0; q < u; q++) {//找到，输出答案
			printf("%c", ans[q]);
		}
		return 0;//返回给上一层函数
	}
	for (int i = 0; i < l; i++) {
		ans[u] = alpha[i];
		int flag = 1;//用于判断对于当前的u是否找到正确的字符串
		for (int j = 1; j * 2 <= u + 1; j++) {//从后往前两两比较子串
			int equal = 1;//判断当前比较的两个子串是否相同
			for (int k = 0; k < j; k++) {
				if (ans[u - k] != ans[u - k - j]) {//不同，则肯定是困难串，直接跳出，不需要再比较了
					equal = 0;
					break;
				}
			}
			if (equal) {//当前比较的两个子串相同，说明这个位置上的字母是错误的，内循环跳出，给当前位置换成下一个字母
				flag = 0;//没找到
				break;
			}
		}
		if (flag) {//如果找到了，就继续找下一个
			if (!dfs(u + 1))
				return 0;//退出函数
		}
	}
	return 1;//没找到
}
int main() {
	scanf_s("%d %d", &n, &l);
	dfs(0);
}