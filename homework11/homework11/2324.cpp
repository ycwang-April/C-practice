//#include <stdio.h>
//#include <string.h>
//#include <math.h>
//int pow26[200] = { 0 };
//int XYZtoD(char str[], int len)
//{
//	int i, res = 0;
//	for (i = len - 1; i >= 0; i--)
//	{
//		res += (str[i]-65) * pow26[len-1-i];
//	}
//	return res;
//}
//void DtoXYZ(char str[], int res)
//{
//	int temp[300] = { 0 },k=0;
//	while (res)
//	{
//		temp[k++] = res % 26;
//		res /= 26;
//	}
//	for (int i = k-1; i >= 0; i--)
//	{
//		str[i] = temp[k -1- i] + 65;
//	}
//}
//int main()
//{
//	char s1[201] = { 0 }, s2[201] = { 0 };
//	for (int i = 0; i < 200; i++)
//		pow26[i] = pow(26, i);
//	while (scanf_s("%s",s1,201) != EOF&&scanf_s("%s",s2,201)!=EOF)
//	{
//		char c;
//		c = getchar();
//		int res1 = 0, res2 = 0, res = 0;
//		char key[400] = { 0 };
//		int len1 = strlen(s1), len2 = strlen(s2);
//		res1 = XYZtoD(s1, len1);
//		res2 = XYZtoD(s2, len2);
//		res = res1 + res2;
//		DtoXYZ(key, res);
//		printf("%s\n", key);
//	}
//	return 0;
//}