//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char ch[51],c;
//	int i, j, k, n, len, m, t;
//	scanf_s("%d%*c", &n);
//	for (t = 1; t <= n; t++)
//	{
//		gets(ch);
//		m = strlen(ch);
//		len = 0;
//		for (i=0;i<m;i++)
//			for (j = i; j < m; j++)
//			{
//				for (k = i; k <= j; k++)
//					if (ch[k] == 'a' || ch[k] == 'e' || ch[k] == 'i' || ch[k] == 'o' || ch[k] == 'u')
//						continue;
//					else
//						break;
//				if (k > j && j - i + 1 > len)
//					len = j - i + 1;
//			}
//		printf("%d\n", len);
//	}
//	return 0;
//}