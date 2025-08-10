#ifndef _STACK_H
#define _STACK_H

#include<stdint.h>
#include<string.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct Stack{
    char *p;
    char *base;//栈底
    char *top;//栈顶
    int size;
}stack;

void Stack_Init(stack *,uint8_t);
bool Stack_IsEmpty(stack *);
bool Stack_IsFull(stack *);
bool Stack_Push(stack *,void *,uint8_t);
bool Stack_Pop(stack *,void *,uint8_t);
void Stack_Free(stack *);

#endif