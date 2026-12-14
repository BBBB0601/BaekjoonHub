#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 10000

typedef int element;

typedef struct {
    element data[SIZE];
    int rear, front;
}QueueType;

void Init(QueueType *q) {
    q->rear = q->front = -1;
}

int IsEmpty(QueueType *q) {
    return q->front == q->rear;
}

int IsFull(QueueType *q) {
    return q->front == (q->rear + 1) % SIZE;
}

void Enqueue(QueueType *q, element e) {
    if(IsFull(q)) printf("OverFlow\n");
    else {
        q->rear = (q->rear + 1) % SIZE;
        q->data[q->rear] = e;
    }
}

element Dequeue(QueueType *q) {
    if(IsEmpty(q)) {
        printf("Empty\n");
        return 0;
    }
    else {
        q->front = (q->front + 1) % SIZE;
        return q->data[q->front];
    }
}   

int main(void) {

    int N;  scanf("%d", &N);
    while (getchar() != '\n');

    char str[100];

    QueueType q;    Init(&q);

    int num = 0;
    char cmd[10];
    while(N-- > 0) {

        fgets(str, sizeof(str), stdin);
        int rs = sscanf(str, "%s %d", cmd, &num);

        if(rs == 2) Enqueue(&q, num);
        else {
            if(strcmp(cmd, "pop") == 0) {
                if(IsEmpty(&q)) printf("-1\n");
                else    printf("%d\n", Dequeue(&q));
            }
            else if(strcmp(cmd, "size") == 0) {
                int size = q.rear - q.front;    size = size > 0 ? size : -size;
                printf("%d\n", size);
            }
            else if(strcmp(cmd, "empty") == 0) {
                if(IsEmpty(&q)) printf("1\n");
                else    printf("0\n");
            }
            else if(strcmp(cmd, "front") == 0) {
                if(IsEmpty(&q)) printf("-1\n");
                else    printf("%d\n", q.data[q.front + 1]);
            }
            else if(strcmp(cmd, "back") == 0) {
                if(IsEmpty(&q)) printf("-1\n");
                else    printf("%d\n", q.data[q.rear]);
            }
        }
    }

    return 0;
}