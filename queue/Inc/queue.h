#ifndef _QUEUE_H_
#define _QUEUE_H

#include<stdio.h>
#include<stdbool.h>
#include<stdint.h>

#define QUEUE_MAX_SIZE 20
typedef struct Queue{
    int data[QUEUE_MAX_SIZE];
    uint8_t Front;
    uint8_t Rear;
}queue;
void Queue_Init(queue *);
bool Queue_IsEmpty(queue *);
bool Queue_IsFull(queue *);
bool EnQueue(queue *,int);
bool DeQueue(queue *,int *);

#endif