//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int k = 0;
//struct unit_tele
//{
//	int id;
//	char name[20];
//	int score;
//	struct unit_tele* next;
//};
//struct unit_tele* create();
//void swap(struct unit_tele* a, struct unit_tele* b)
//{
//	struct unit_tele temp = *a;
//	*a = *b;
//	*b = temp;
//}
//struct unit_tele* insert(struct unit_tele* head);
//void output(struct unit_tele* head);
//int main()
//{
//	struct unit_tele* k;
//	k = create();
//	insert(k);
//	output(k);
//	return 0;
//}
//struct unit_tele* create()
//{
//	struct unit_tele* head, * q, * p;
//	head = q = NULL;
//	int id;
//	while (1)
//	{
//		scanf("%d", &id);
//		if (id == 0)
//			break;
//		k++;
//		p = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//		p->id = id;
//		scanf("%s%d", p->name, &p->score);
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
//struct unit_tele* insert(struct unit_tele* head)
//{
//	int id, score;
//	char name[20] = { 0 };
//	scanf("%d%s%d", &id, name, &score);
//	struct unit_tele* p, *q,*k;
//	for (q = head, p = q->next; p != NULL; q = q->next, p = p->next)
//	{
//		if (q->id < id && id < p->id)
//		{
//			k = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//			q->next = k;
//			k->next = p;
//			k->id = id;
//			strcpy(k->name, name);
//			k->score = score;
//		}
//	}
//}
//void output(struct unit_tele* head)
//{
//	struct unit_tele* p;
//	for (p = head; p != NULL; p = p->next)
//		printf("%d %s %d\n", p->id, p->name, p->score);
//}