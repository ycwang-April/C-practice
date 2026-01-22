#include <stdio.h>
int isPrime[2001] = { 0 };
int Prime[2000] = { 0 };
int cnt = 0;
void getPrime(int n)
{
	isPrime[1] = 1;
	for (int i = 2; i <= n; i++)
	{
		if (!isPrime[i])
			Prime[++cnt] = i;
		for (int j = 1; j <= cnt && i * Prime[j] <= n; j++)
		{
			isPrime[i * Prime[j]] = 1;
			if (i % Prime[j] == 0)
				break;
		}
	}
}
int main()
{
	int hf[3][3] = { 0 };
	int m, n,sum=0;
	scanf_s("%d,%d", &m, &n);
	getPrime(n);
	for (int i = m; i <= n; i++)
	{
		if (isPrime[i])
			continue;
		for (int y=1;y<=(n-m+1)/2;y++)
			for (int x = y + 1; x <= (n - m + 1) / 2; x++)
			{
				int w = x + y;
				int z = x - y;
				if (x == 2 * y)
					continue;
				if (i - w<m || i + w>n)
					continue;
				if (isPrime[i] == 0 && isPrime[i - w] == 0 && isPrime[i + w] == 0 && isPrime[i - z] == 0 && isPrime[i + z] == 0 && isPrime[i + x] == 0 && isPrime[i - x] == 0 && isPrime[i - y] == 0 && isPrime[i + y] == 0)
					sum++;
			}
	}
	printf("共%d个素数幻方", sum);
	return 0;
}