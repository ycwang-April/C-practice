//#include <stdio.h>
//int bianhao[6] = { 0 };
//int chongfu[6] = { 0 };
//int s = 0;
//void xinfeng(int n);
//int main()
//{
//	int n;
//	scanf_s("%d", &n);
//	for (int i = 0; i < n; i++)
//		bianhao[i]=i+1;
//	xinfeng(n);
//	return 0;
//}
//void xinfeng(int n)
//{
//	for (int i = 0; i < n; i++)
//		for (int j=0;j<n;j++)
//	    {
//			if (bianhao[j] != i + 1 && chongfu[j] != 1)
//			{
//				printf("%d", bianhao[j]);
//				chongfu[j + 1] = 1;
//				break;
//			}
//		}
//	s++;
//	if (s % 5 != 0)
//		printf(" ");
//	else
//		printf("\n");
//	for (int i = 0; i < n; i++)
//		chongfu[i] = 0;
//}


#include <stdio.h>
#define N 7
int flag[N]; 
int a[N];     
int count = 0; 
void solve(int start, int n)
{
	if (start == n + 1)  //start>n，表示全部装完了，输出
	{
		for (int i = 1; i <= n; i++)
			printf("%d", a[i]);
		count++;
		if (count % 5 != 0)
			printf(" ");
		else 
		    printf("\n");
		return;
	}
	else
	{
		for (int i = 1; i <= n; i++) 
		{
			if (flag[i] == 0 && i != start)
			{
				a[start] = i;    
				flag[i] = 1;      
				solve(start + 1, n);
				flag[i] = 0;        
			}
		}
	}
}
void main()
{
	int n;
	scanf_s("%d", &n);
	solve(1, n);
	if (count % 5 == 0)
		printf("s=%d", count);
	else
		printf("\ns=%d", count);
}