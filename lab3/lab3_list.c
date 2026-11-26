#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *front = NULL;
Node *rear = NULL;

void q_init(void)
{
    Node *p;

    while (front != NULL) {
        p = front;
        front = front->next;
        free(p);
    }
    rear = NULL;
}

int q_empty(void)
{
    return front == NULL;
}

int q_full(void)
{
    return 0;
}

int q_push(int x)
{
    Node *p = malloc(sizeof(Node));

    if (p == NULL)
        return 0;

    p->data = x;
    p->next = NULL;

    if (rear == NULL) {
        front = p;
        rear = p;
    } else {
        rear->next = p;
        rear = p;
    }

    return 1;
}

int q_pop(int *out)
{
    Node *p;

    if (q_empty())
        return 0;

    p = front;
    *out = p->data;
    front = p->next;
    if (front == NULL)
        rear = NULL;
    free(p);
    return 1;
}

int q_peek(int *out)
{
    if (q_empty())
        return 0;

    *out = front->data;
    return 1;
}

int josephus(int n)
{
    int i, out, survivor = 0, left;

    q_init();

    for (i = 1; i <= n; i++) {
        if (!q_push(i)) {
            printf("Could not add %d to queue\n", i);
            return -1;
        }
    }

    left = n;
    printf("Elimination order: ");
    while (left > 1) {
        q_pop(&out);
        q_push(out);
        q_pop(&out);
        printf("%d ", out);
        left--;
    }
    q_pop(&survivor);
    printf("\nSurvivor: %d\n", survivor);
    return survivor;
}

int main()
{
    int choice, n, x;

    printf("Lab 3, linked queue\n");
    printf("1 - Josephus\n");
    printf("2 - empty pop\n");
    printf("choice: ");
    scanf("%d", &choice);

    if (choice == 2) {
        q_init();
        if (!q_pop(&x))
            printf("Queue is empty: pop is not possible\n");
        return 0;
    }

    if (choice != 1) {
        printf("bad choice\n");
        return 1;
    }

    printf("n = ");
    scanf("%d", &n);
    if (n < 1) {
        printf("n must be >= 1\n");
        return 1;
    }

    josephus(n);
    return 0;
}
