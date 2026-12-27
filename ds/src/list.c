#include <stdio.h>
#include <stdlib.h>
typedef struct LNode {
    int data;
    struct LNode *next;
} LNode;
void destroy(LNode *p) {
    while (p) {
        LNode *next = p->next;
        free(p);
        p = next;
    }
}
LNode *CreateLinkList(void) {
    LNode *head = malloc(sizeof *head);
    if (!head) return NULL;
    head->next = NULL;
    LNode *tail = head;
    int x;
    while (scanf("%d",&x)==1 && x>=0) {
        LNode *p = malloc(sizeof *p);
        if (!p) {
            destroy(head);
            return NULL;
        }
        p->data = x;
        p->next = NULL;
        tail->next = p;
        tail = p;
    }
    return head;
}
int main(void) {
    LNode *head = CreateLinkList();
    if (!head) return 1;
    for (LNode *p=head->next;p;p=p->next) printf("%d -> ",p->data);
    puts("NULL");
    destroy(head);
}

