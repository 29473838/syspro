#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void addq(struct node *head, struct node *tail, int data);
int delete(struct node *head, struct node *tail);

int main()
{
    struct node head = {0, NULL};
    struct node tail = {0, NULL};
    int data;

    while (scanf("%d", &data) == 1 && data > 0)
        addq(&head, &tail, data);
    printf("Print queue");

    while ((data = delete(&head, &tail)) != -1)
        printf("\n%d", data);
    return 0;
}

void addq(struct node *head, struct node *tail, int data)
{
    struct node *p;

    p = malloc(sizeof(struct node));

    if (p == NULL)
        exit(1);
    p->data = data;
    p->next = NULL;
    if (head->next == NULL)
        head->next = p;
    else
        tail->next->next = p;
    tail->next = p;
}

int delete(struct node *head, struct node *tail)
{
    struct node *p;
    int data;

    if (head->next == NULL)
        return -1;
    p = head->next;
    data = p->data;
    head->next = p->next;
    if (head->next == NULL)
        tail->next = NULL;
    free(p);

    return data;
}
