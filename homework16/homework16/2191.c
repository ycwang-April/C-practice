//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <string.h>
//#include <stdlib.h>
//int cnt = 0;
//struct unit_tele
//{
//	char name[20];
//	int score;
//	struct unit_tele* next;
//};
//struct info
//{
//	char name[20];
//	int score;
//}stu[100];
//struct unit_tele* create_list();
//void swap(struct info* a, struct info* b)
//{
//	struct info temp = *a;
//	*a = *b;
//	*b = temp;
//}
//int main()
//{
//	struct unit_tele* k,*p;
//	while (1)
//	{
//		scanf("%s", stu[cnt].name);
//		if (strcmp(stu[cnt].name, "#") == 0)
//			break;
//		scanf("%d", &stu[cnt].score);
//		cnt++;
//	}
//	for (int i=0;i<cnt-1;i++)
//		for (int j = 0; j < cnt - 1 - i; j++)
//		{
//			if (stu[j].score > stu[j + 1].score)
//				swap(stu + j, stu + j + 1);
//		}
//	k = create_list();
//	for (p = k; p != NULL; p = p->next)
//		printf("%s %d\n", p->name, p->score);
//	return 0;
//}
//struct unit_tele* create_list()
//{
//	struct unit_tele* head, * p, * q;
//	head = q = NULL;
//	for (int i=0;i<cnt;i++)
//	{
//		p = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//		strcpy(p->name, stu[i].name);
//		p->score = stu[i].score;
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