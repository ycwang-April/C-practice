#include <stdio.h>
#include <string.h>
int main()
{
	int n;
	scanf_s("%d", &n);
	for (int i = 0; i < n; i++)
	{
		char s1[1000] = { 0 }, s2[1000] = { 0 };
		char res[1000] = { 0 };
		scanf_s("%s %s", s1, 1000, s2, 1000);
		int longer, chazhi;
		int len1 = strlen(s1), len2 = strlen(s2);
		int jin[1000] = { 0 };
		if (len1 >= len2)
		{
			longer = len1;
			chazhi = len1 - len2;
			for (int j = 0; j <= longer; j++)
				res[j] = 96;
			for (int j = longer - 1; j >= 0; j--)
			{
				if (j - chazhi >= 0)
				{
					if ((s1[j] - 96 + s2[j - chazhi] - 96) > 26)
					{
						jin[j] = 1;
						res[j + 1] += (s1[j] - 96 + s2[j - chazhi] - 96 - 26);
					}
					else
						res[j + 1] += s1[j] - 96 + s2[j - chazhi] - 96;
				}
				else
				{
					res[j + 1] += s1[j] - 96;
				}
			}
		}
		else
		{
			longer = len2;
			chazhi = len2 - len1;
			for (int j = 0; j <= longer; j++)
				res[j] = 96;
			for (int j = longer - 1; j >= 0; j--)
			{
				if (j - chazhi >= 0)
				{
					if ((s1[j-chazhi] - 96 + s2[j] - 96) > 26)
					{
						jin[j] = 1;
						res[j + 1] += (s1[j - chazhi] - 96 + s2[j] - 96 - 26);
					}
					else
						res[j + 1] += s1[j - chazhi] - 96 + s2[j] - 96;
				}
				else
				{
					res[j + 1] += s2[j] - 96;
				}
			}
		}
		for (int j = longer; j >= 0; j--)
		{
			if (jin[j] != 0 && res[j] != 'z')
				res[j] += jin[j];
			else if (jin[j] != 0 && res[j] == 'z')
			{
				res[j] =96+jin[j];
				jin[j - 1] += 1;
			}
		}
		if ('a' <= res[0] && res[0] <= 'z')
			printf("%c", res[0]);
		for (int j = 1; j <= longer; j++)
			printf("%c", res[j]);
		if (i!=n-1)
		    printf("\n\n");
	}
	return 0;
}