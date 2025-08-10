#include "../Inc/queue.h"
void Queue_Init(queue *q)
{
    q->Front = q->Rear =0;
}
bool Queue_IsEmpty(queue *q)
{
    return (q->Front == q->Rear);
}
bool Queue_IsFull(queue *q)
{
    return ((q->Rear + 1) % QUEUE_MAX_SIZE == q->Front);
}

bool EnQueue(queue *q, int value)
{
    if(Queue_IsFull(q))
    return false;
    else
    {
        q->data[q->Rear] = value;
        q->Rear = (q->Rear + 1) % QUEUE_MAX_SIZE ;
        return true;
    }
}

bool DeQueue(queue *q, int *value)
{
    if(Queue_IsEmpty(q))
    return false;
    else
    {
        *value = q->data[q->Front] ;
        q->Front = (q->Front + 1) % QUEUE_MAX_SIZE;
        return true;
    }
}