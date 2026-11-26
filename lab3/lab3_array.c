#include <stdio.h>

#define MAX 50

int queue[MAX];
int front = 0, rear = 0, count = 0;

void q_init(void)
{
    front = 0;
    rear = 0;
    count = 0;
}

int q_empty(void)
{
    return count == 0;
}

int q_full(void)
{
    return count == MAX;
}

int q_push(int x)
{
    if (q_full())
        return 0;

    queue[rear] = x;
    rear = (rear + 1) % MAX;
    count++;
    return 1;
}

int q_pop(int *out)
{
    if (q_empty())
        return 0;

    *out = queue[front];
    front = (front + 1) % MAX;
    count--;
    return 1;
}

int q_peek(int *out)
{
    if (q_empty())
        return 0;

    *out = queue[front];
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
    int choice, n, x, i;

    printf("Lab 3, array queue, MAX = %d\n", MAX);
    printf("1 - Josephus\n");
    printf("2 - empty pop\n");
    printf("3 - full push\n");
    printf("choice: ");
    scanf("%d", &choice);

    if (choice == 2) {
        q_init();
        if (!q_pop(&x))
            printf("Queue is empty: pop is not possible\n");
        return 0;
    }

    if (choice == 3) {
        q_init();
        for (i = 1; i <= MAX; i++)
            q_push(i);
        if (!q_push(MAX + 1))
            printf("Queue is full: %d was not added\n", MAX + 1);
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
