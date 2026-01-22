#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
struct unit_tele
{
    int value;
    struct unit_tele* next;
};
struct unit_tele* create(int n)
{
    struct unit_tele* head, * q, * p;
    head = q = NULL;
    for (int i = 0; i < n; i++)
    {
        p = (struct unit_tele*)malloc(sizeof(struct unit_tele));
        scanf("%d", p->value);
        if (head == NULL)
            head = q = p;
        else
        {
            q->next = p;
            q = p;
        }
    }
    q->next = NULL;
    return head;
}
struct unit_tele* hebing(struct unit_tele* head1, struct unit_tele* head2);
int main()
{
    int n1, n2;
    struct unit_tele* k1, * k2, * k;
    scanf("%d", &n1);
    k1 = create(n1);
    scanf("%d", &n2);
    k2 = create(n2);

    return 0;
}
struct unit_tele* hebing(struct unit_tele* head1, struct unit_tele* head2)
{
    struct unit_tele* p1, *p2;
    while (p1 != NULL && p2 != NULL)
    {
        p1 = head1;
        p2 = head2;
        if (p1->value > p2->value && p1 == head1)
        {
            head1 = p2;
            
        }
    }
}