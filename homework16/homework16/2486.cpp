//#include <stdio.h>
//#include <stdlib.h>
//struct unit_tele
//{
//    int id;
//    char name[20];
//    int score;
//    struct unit_tele* next;
//};
//struct unit_tele* create()
//{
//    struct unit_tele* head, * q, * p;
//    head = q = NULL;
//    while (1)
//    {
//        int id;
//        scanf("%d", &id);
//        if (id == 0)
//            break;
//        p = (struct unit_tele*)malloc(sizeof(struct unit_tele));
//        p->id = id;
//        scanf("%s%d", p->name, &p->score);
//        if (head == NULL)
//            head = q = p;
//        else
//        {
//            q->next = p;
//            q = p;
//        }
//    }
//    q->next = NULL;
//    return head;
//}
//struct unit_tele* delete_list(struct unit_tele* head, int delete_id)
//{
//    struct unit_tele* p, * q;
//    for (p = head,q=head; p != NULL; q = p, p = p->next)
//    {
//        if (delete_id == p->id)
//            break;
//    }
//    if (p == head)
//        head = p->next;
//    else
//        q->next = p->next;
//    return head;
//}
//int main()
//{
//    struct unit_tele* k, * p;
//    k = create();
//    int deleteid;
//    scanf("%d", &deleteid);
//    k = delete_list(k, deleteid);
//    for (p = k; p != NULL; p = p->next)
//        printf("%d %s %d\n", p->id, p->name, p->score);
//    return 0;
//}