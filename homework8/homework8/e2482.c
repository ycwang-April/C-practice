#include <stdio.h>
long long int way(int m, int n)
{
	if (m<n)
		return 0;
	else if (n == 0 )
		return 1;
	else
	    return way(m - 1, n) + way(m, n - 1);
}
int main()
{
	int m, n;
	scanf_s("%d,%d", &m, &n);
	printf("%lld", way(m, n));
	return 0;
}