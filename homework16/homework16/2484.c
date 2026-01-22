//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//struct unit_tele
//{
//	int id;
//	char name[20];
//	int score;
//	struct unit_tele* next;
//};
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
//void search(struct unit_tele* head,int search_id)
//{
//	struct unit_tele* p;
//	for (p = head; p != NULL; p = p->next)
//	{
//		if (p->id == search_id)
//		{
//			printf("%d %s %d", p->id, p->name, p->score);
//			break;
//		}
//	}
//}
//int main()
//{
//	struct unit_tele* k;
//	k = create();
//	int search_id;
//	scanf("%d", &search_id);
//	search(k, search_id);
//	return 0;
//}