//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char str[100] = { '\0' };
//	char cf[100] = { '\0' };
//	gets_s(str,100);
//	int len = strlen(str),i,k=0;
//	for (i = 0; i < len; i++)
//	{
//		int cnt = 0;
//		for (int j = 0; j <= k; j++)
//		{
//			if (str[i] != cf[j])
//				cnt++;
//			else if (str[i] == cf[j])
//				break;
//		}
//		if (cnt == k+1)
//		{
//			cf[k] = str[i];
//			k++;
//		}
//	}
//	for (i = 0; i < k; i++)
//	{
//		printf("%c", cf[i]);
//	}
//	return 0;
//}