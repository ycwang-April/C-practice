//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char num1[500] = { 0 }, num2[500] = { 0 };
//	while (scanf_s("%s %s", num1, num2) != EOF)
//	{
//		char res[500] = { 0 }, zsres[400] = { 0 }, xsres[400] = { 0 };
//		char zs1[400] = { 0 }, zs2[400] = { 0 }, xs1[400] = { 0 }, xs2[400] = { 0 };
//		int jin[500] = { 0 };
//		int len1 = strlen(num1), len2 = strlen(num2);
//		int zscnt1 = 0, zscnt2 = 0, xscnt1 = 0, xscnt2 = 0;
//		int xsd1 = 0, xsd2 = 0;
//		for (int i = 0; i < len1; i++)
//		{
//			if (num1[i] == '.')
//				xsd1 = i;
//			if (xsd1 == 0)
//				zs1[zscnt1++] = num1[i];
//			else
//				xs1[xscnt1++] = num1[i];
//		}
//		for (int i = 0; i < len2; i++)
//		{
//			if (num2[i] == '.')
//				xsd2 = i;
//			if (xsd2 == 0)
//				zs2[zscnt2++] = num2[i];
//			else
//				xs2[xscnt2++] = num2[i];
//		}
//		int zsdist, zsjin[400] = {0};
//		//整数部分相加
//		if (zscnt1 >= zscnt2)
//		{
//			zsdist = zscnt1 - zscnt2;
//			for (int i = zscnt1-1; i >=0; i--)
//			{
//				if (i - zsdist < 0)
//				{
//					zsres[i] = zs1[i] + zsjin[i];
//				}
//				else
//				{
//					zsres[i] = '0' + (zs1[i] - '0' + zs2[i - zsdist] - '0') % 10+zsjin[i];
//					zsjin[i - 1] = (zs1[i] - '0' + zs2[i - zsdist] - '0') / 10;
//				}
//			}
//		}
//		else if (zscnt1 < zscnt2)
//		{
//			zsdist = zscnt2 - zscnt1;
//			for (int i = zscnt2 - 1; i >= 0; i--)
//			{
//				if (i - zsdist < 0)
//				{
//					zsres[i] = zs2[i] + zsjin[i];
//				}
//				else
//				{
//					zsres[i] = '0' + (zs2[i] - '0' + zs1[i - zsdist] - '0') % 10 + zsjin[i];
//					zsjin[i - 1] = (zs2[i] - '0' + zs1[i - zsdist] - '0') / 10;
//				}
//			}
//		}
//		//小数部分相加
//		int xsjin[400] = { 0 }, xsdist = 0;
//		if (xscnt1 >= xscnt2)
//		{
//			xsdist = xscnt1 - xscnt2;
//			for (int i = xscnt1 - 1; i >= 0; i--)
//			{
//				if (i - xsdist < 0)
//				{
//					xsres[i] = xs1[i] + xsjin[i];
//				}
//				else
//				{
//					xsres[i] = '0' + (xs1[i] - '0' + xs2[i - xsdist] - '0') % 10 + xsjin[i];
//					xsjin[i - 1] = (xs1[i] - '0' + xs2[i - xsdist] - '0') / 10;
//				}
//			}
//		}
//		else if (xscnt1 < xscnt2)
//		{
//			xsdist = xscnt2 - xscnt1;
//			for (int i = xscnt2 - 1; i >= 0; i--)
//			{
//				if (i - xsdist < 0)
//				{
//					xsres[i] = xs2[i] + xsjin[i];
//				}
//				else
//				{
//					xsres[i] = '0' + (xs2[i] - '0' + zs1[i - zsdist] - '0') % 10 + zsjin[i];
//					xsjin[i - 1] = (xs2[i] - '0' + zs1[i - zsdist] - '0') / 10;
//				}
//			}
//		}
//	}
//	return 0;
//}


#include <stdio.h>
#include <string.h>
#include <ctype.h>
void addDecimals(const char* a, const char* b, char* result);
int main() {
    char s1[402], s2[402];
    char result[804];
    while (scanf("%s %s", s1, s2) != EOF) {
        addDecimals(s1, s2, result);
        printf("%s\n", result);
    }
    return 0;
}
void addDecimals(const char* a, const char* b, char* result) {
    int lenA = strlen(a);
    int lenB = strlen(b);
    int i, j;
    int carry = 0;
    int pos = 0;
    // 分离整数部分和小数部分
    const char* intPartA = a;
    const char* intPartB = b;
    const char* fracPartA = strchr(a, '.');
    const char* fracPartB = strchr(b, '.');
    int lenIntA = (fracPartA == NULL) ? lenA : (fracPartA - a);
    int lenIntB = (fracPartB == NULL) ? lenB : (fracPartB - b);
    int lenFracA = (fracPartA == NULL) ? 0 : strlen(fracPartA + 1);
    int lenFracB = (fracPartB == NULL) ? 0 : strlen(fracPartB + 1);
    int maxLenFrac = (lenFracA > lenFracB) ? lenFracA : lenFracB;
    // 从低位到高位处理小数部分
    for (i = lenFracA - 1, j = lenFracB - 1; i >= 0 || j >= 0; i--, j--) {
        int sum = carry;
        if (i >= 0) sum += fracPartA[i + 1] - '0';
        if (j >= 0) sum += fracPartB[j + 1] - '0';
        carry = sum / 10;
        result[pos++] = (sum % 10) + '0';
    }
    // 如果有小数部分，添加小数点
    if (maxLenFrac > 0) {
        result[pos++] = '.';
    }
    // 从低位到高位处理整数部分
    for (i = lenIntA - 1, j = lenIntB - 1; i >= 0 || j >= 0; i--, j--) {
        int sum = carry;
        if (i >= 0) sum += intPartA[i] - '0';
        if (j >= 0) sum += intPartB[j] - '0';
        carry = sum / 10;
        result[pos++] = (sum % 10) + '0';
    }
    // 处理最高位的进位
    if (carry > 0) {
        result[pos++] = carry + '0';
    }
    // 反转结果字符串
    for (i = 0, j = pos - 1; i < j; i++, j--) {
        char temp = result[i];
        result[i] = result[j];
        result[j] = temp;
    }
    // 去除多余的前导零
    while (pos > 1 && result[0] == '0' && result[1] != '.') {
        memmove(result, result + 1, --pos);
    }
    // 去除多余的尾部零
    while (pos > 1 && result[pos - 1] == '0' && result[pos - 2] != '.') {
        pos--;
    }
    // 如果结果只剩下一个小数点，去掉小数点
    if (pos > 1 && result[pos - 1] == '.' && result[pos - 2] == '0') {
        pos -= 2;
    }
    // 如果结果是纯整数，去掉小数点及其后面的零
    if (pos > 0 && result[pos - 1] == '.') {
        pos--;
    }
    // 如果结果是纯整数，去掉小数点及其后面的零
    if (pos > 0 && result[pos - 1] == '0' && result[pos - 2] == '.') {
        pos -= 2;
    }
    // 结束字符串
    result[pos] = '\0';
}