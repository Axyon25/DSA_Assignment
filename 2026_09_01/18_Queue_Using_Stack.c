/*Write a program in c to implement Queue using Stack, input array.*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct Stack 
{
    int arr[MAX];
    int top;
};

void initStack(struct Stack* s) 
{
    s->top = -1;
}

int isStackEmpty(struct Stack* s) 
{
    return s->top == -1;
}

int isStackFull(struct Stack* s) 
{
    return s->top == MAX - 1;
}

void push(struct Stack* s, int val) 
{
    if (isStackFull(s)) 
    {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++(s->top)] = val;
}

int pop(struct Stack* s) 
{
    if (isStackEmpty(s)) 
    {
        printf("Stack Underflow\n");
        return -1;
    }
    return s->arr[(s->top)--];
}

struct Queue 
{
    struct Stack s1;
    struct Stack s2;
};

void initQueue(struct Queue* q) 
{
    initStack(&(q->s1));
    initStack(&(q->s2));
}

void enqueue(struct Queue* q, int val) 
{
    push(&(q->s1), val);
    printf("Enqueued: %d\n", val);
}

int dequeue(struct Queue* q) 
{
    if (isStackEmpty(&(q->s1)) && isStackEmpty(&(q->s2))) 
    {
        printf("Queue is empty!\n");
        return -1;
    }

    if (isStackEmpty(&(q->s2))) 
    {
        while (!isStackEmpty(&(q->s1))) 
        {
            push(&(q->s2), pop(&(q->s1)));
        }
    }
    return pop(&(q->s2));
}

int main() 
{
    struct Queue q;
    initQueue(&q);

    printf("Queue Using Stacks...\n");
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    enqueue(&q, 40);
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    return 0;
}