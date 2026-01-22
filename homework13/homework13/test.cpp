//#include <stdio.h>
//int main()
//{
//	char s1[100] = { 0 }, s2[100] = { 0 }, res[200] = { 0 };
//	scanf_s("%s%s", s1,100, s2,100);
//	char* p1 = s1, * p2 = s2,*p=res;
//	while (*p1 != 0)
//		*p++ = *p1++;
//	while (*p2 != 0)
//		*p++ = *p2++;
//	printf("%s", res);
//	return 0;
//}

//#include <stdio.h>
//void tackle(int arr[])
//{
//	int max = arr[0], min = arr[0];
//	for (int i = 1; i < 10; i++)
//	{
//		if (arr[i] > max)
//			max = arr[i];
//		if (arr[i] < min)
//			min = arr[i];
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		if (arr[i] == min)
//		{
//			arr[i] = arr[0];
//			arr[0] = min;
//		}
//		if (arr[i] == max)
//		{
//			arr[i] = arr[9];
//			arr[9] = max;
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 0 };
//	for (int i = 0; i < 10; i++)
//		scanf_s("%d", &arr[i]);
//	tackle(arr);
//	for (int i = 0; i < 10; i++)
//		printf("%d ", arr[i]);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int n,m, arr[100] = { 0 };
//	scanf_s("%d", &n);
//	for (int i = 0; i < n; i++)
//		scanf_s("%d", &arr[i]);
//	scanf_s("%d", &m);
//	for (int i = n - m; i < n; i++)
//		printf("%d ", arr[i]);
//	for (int i=0;i<n-m;i++)
//		printf("%d ", arr[i]);
//	return 0;
//}

//#include <stdio.h>
//#include <string.h>
//#include <math.h>
//int main()
//{
//	char s[1000] = { 0 },res[1000] = { 0 },zhishu[10] = { 0 };
//	scanf_s("%s", s, 1000);
//	int len = strlen(s);
//	int k1 = 0,k2=0;
//	int xs = 0, zs = 0, isxs = 0;
//	int e_index,xsd_index;
//	for (int i = 0; i < len; i++)
//	{
//		if (s[i] == 'e' && s[i + 1] == '+')
//			e_index = i;
//	}
//	for (int i = 0; i < len; i++)
//	{
//		if (s[i] == '.' && i < e_index)
//			xsd_index = i;
//	}
//	for (int i = xsd_index - 1; i < e_index; i++)
//	{
//		if (s[i] == '.')
//			isxs = 1;
//		else if (isxs == 1 && '0' <= s[i] && s[i] <= '9')
//			xs++;
//		else if (isxs == 0 && '0' <= s[i] && s[i] <= '9')
//			zs++;
//		res[k1++] = s[i];
//	}
//	for (int i = e_index + 2; i < len; i++)
//	{
//		if ('0'<=s[i]&&s[i]<='9')
//		     zhishu[k2++] = s[i];
//	}
//	int wei = 0;
//	for (int i = k2 - 1; i >= 0; i--)
//		wei += pow(10,i) * (zhishu[i]-'0');
//	if (wei<=xs)
//	{
//		for (int i = 0; i < zs; i++)
//			printf("%c", res[i]);
//		for (int i=zs+1;i<zs+1+wei;i++)
//			printf("%c", res[i]);
//		if (wei == xs)
//			printf(".000000");
//		else
//		{
//			printf(".");
//			int count = 0;
//			for (int i = zs + 1 + wei; i < k1; i++)
//			{
//				printf("%c", res[i]);
//				count++;
//			}
//			for (int i = count; i < 6; i++)
//				printf("0");
//		}
//	}
//	else if(wei > xs)
//	{
//		for (int i = 0; i < zs; i++)
//			printf("%c", res[i]);
//	    for (int i=zs+1;i<k1;i++)
//			printf("%c", res[i]);
//		for (int i = 0; i < wei-xs; i++)
//			printf("0");
//		printf(".000000");
//	}
//	return 0;
//}