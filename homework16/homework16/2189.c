//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
// #include <string.h>
//struct unit_tele
//{
//	char unitname[20];
//	int score;
//	struct unit_tele* next;
//};
//struct unit_tele* create();
//struct unit_tele* insert(struct unit_tele* head, char name[20], int score);
//struct unit_tele* delete(struct unit_tele* head, char name[20]);
//int main()
//{
//	struct unit_tele* k;
//	k = create();
//	char name[20] = { 0 };
//	int score;
//	while (scanf("%s", name) != EOF && strcmp(name, "#") != 0)
//	{
//		scanf("%d", &score);
//		k = insert(k, name, score);
//	}
//	while (scanf("%s", name) != EOF && strcmp(name, "#") != 0)
//	{
//		k = delete(k, name);
//	}
//	struct unit_tele* p;
//	for (p = k; p != NULL; p = p->next)
//		printf("%s %d\n", p->unitname, p->score);
//	return 0;
//}
//struct unit_tele* create()
//{
//	struct unit_tele* head, * q, * p;
//	head = q = NULL;
//	while (1)
//	{
//		char name[20] = { 0 };
//		int score;
//		scanf("%s", name);
//		if (strcmp(name, "#") == 0)
//			break;
//		p = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//		strcpy(p->unitname, name);
//		scanf("%d", &score);
//		p->score = score;
//		if (head == NULL)
//			head = q = p;
//		else
//		{
//			q->next = p;
//			q = p;
//		}
//		q->next = NULL;
//	}
//	return head;
//}
//struct unit_tele* insert(struct unit_tele* head,char name[20],int score)
//{
//	struct unit_tele* p, * q, *k ;
//	for (q = head,p=head->next; ; q = q->next,p=q->next)
//	{
//		if (score <= q->score && score > p->score&&p->next!=NULL)
//		{
//			k = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//			strcpy(k->unitname, name);
//			k->score = score;
//			k->next = p;
//			q->next = k;
//			break;
//		}
//		else if (score <= p->score && p->next == NULL)
//		{
//			k = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//			strcpy(k->unitname, name);
//			k->score = score;
//			p->next = k;
//			k->next = NULL;
//			break;
//		}
//	}
//	return head;
//}
//struct unit_tele* delete(struct unit_tele* head, char name[20])
//{
//	struct unit_tele* p, * q;
//	for (q=head,p=head->next;p!=NULL;q=p,p=p->next)
//	{
//		if (strcmp(p->unitname, name) == 0)
//		{
//			q->next = p->next;
//			break;
//		}
//	}
//	return head;
//}