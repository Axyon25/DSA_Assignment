/*Write a program in c to implement Stack using Queue, input array.*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct QueueType 
{
    int arr[MAX];
    int front;
    int rear;
};

void initQueue(struct QueueType* q) 
{
    q->front = 0;
    q->rear = 0;
}

int isQueueEmpty(struct QueueType* q) 
{
    return q->front == q->rear;
}

int isQueueFull(struct QueueType* q) 
{
    return q->rear == MAX;
}

void q_enqueue(struct QueueType* q, int val) 
{
    if (isQueueFull(q)) 
    {
        printf("Queue Full\n");
        return;
    }
    q->arr[q->rear++] = val;
}

int q_dequeue(struct QueueType* q) 
{
    if (isQueueEmpty(q)) 
    {
        printf("Queue Empty\n");
        return -1;
    }
    return q->arr[q->front++];
}

struct Stack 
{
    struct QueueType q1;
    struct QueueType q2;
};

void initStack(struct Stack* s) 
{
    initQueue(&(s->q1));
    initQueue(&(s->q2));
}

void push(struct Stack* s, int val) 
{
    q_enqueue(&(s->q2), val);

    while (!isQueueEmpty(&(s->q1))) 
    {
        q_enqueue(&(s->q2), q_dequeue(&(s->q1)));
    }

    struct QueueType temp = s->q1;
    s->q1 = s->q2;
    s->q2 = temp;
    
    printf("Pushed: %d\n", val);
}

int pop(struct Stack* s) 
{
    if (isQueueEmpty(&(s->q1))) 
    {
        printf("Stack Underflow!\n");
        return -1;
    }
    return q_dequeue(&(s->q1));
}

int main() 
{
    struct Stack s;
    initStack(&s);

    printf("Stack Using Queues...\n");
    push(&s, 100);
    push(&s, 200);
    push(&s, 300);

    printf("Popped: %d\n", pop(&s));
    printf("Popped: %d\n", pop(&s));

    push(&s, 400);
    printf("Popped: %d\n", pop(&s));
    printf("Popped: %d\n", pop(&s));

    return 0;
}