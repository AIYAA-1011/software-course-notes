#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;
Node *find(Node *p, int value) {
    while (p && p->data!=value) p=p->next;
    return p;
}
int erase(Node **head, int value) {
    Node *p=find(*head,value);
    if (!p) return 0;
    if (p->prev) p->prev->next=p->next;
    else *head=p->next;
    if (p->next) p->next->prev=p->prev;
    free(p);
    return 1;
}
int insertAfter(Node *head, int value, int item) {
    Node *p=find(head,value);
    if (!p) return 0;
    Node *q=malloc(sizeof *q);
    if (!q) return 0;
    q->data=item;
    q->prev=p;
    q->next=p->next;
    if (p->next) p->next->prev=q;
    p->next=q;
    return 1;
}
void print(Node *p) {
    Node *last=NULL;
    while (p) {
        printf("%d ",p->data);
        last=p;
        p=p->next;
    }
    printf("| ");
    for (p=last;p;p=p->prev) printf("%d ",p->data);
    puts("");
}
int main(void) {
    for (int test=0;test<2;test++) {
        Node *head=calloc(1,sizeof *head);
        if (!head) return 1;
        head->data=1;
        if (!insertAfter(head,1,2)||!insertAfter(head,2,3)||!insertAfter(head,3,5)) return 1;
        if (test==0) erase(&head,3);
        else insertAfter(head,3,4);
        print(head);
        while (head) erase(&head,head->data);
    }
}

