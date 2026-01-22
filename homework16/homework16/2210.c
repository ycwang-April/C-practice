//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int CNT = 0;
//struct unit_tele
//{
//	char name[20];
//	float score;
//	struct unit_tele* next;
//}*k[50];
//struct unit_tele* create(int m)
//{
//	struct unit_tele* head, * q, * p;
//	head = q = NULL;
//	for (int i = 0; i < m; i++)
//	{
//		p = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//		scanf("%s%f", p->name, &p->score);
//		if (head == NULL)
//			head = q = p;
//		else
//		{
//			q->next = p; 
//			q = p;
//		}
//	}
//	q->next = NULL;
//	return head;
//}
//void ave_max(struct unit_tele* head)
//{
//	int cnt=0;
//	float ave = 0;
//	int max = 0;
//	char maxer[20] = { 0 };
//	struct unit_tele* p;
//	for (p = head; p != NULL; p = p->next)
//	{
//		cnt++;
//		ave += p->score;
//		if (p->score > max)
//		{
//			max = p->score;
//			strcpy(maxer, p->name);
//		}
//	}
//	ave /= cnt;
//	printf("%d %.2f %s %d\n", ++CNT, ave, maxer, max);
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++)
//	{
//		int m;
//		scanf("%d", &m);
//		k[i] = create(m);
//	}
//	for (int i = 0; i < n; i++)
//		ave_max(k[i]);
//	return 0;
//}