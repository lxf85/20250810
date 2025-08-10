#include"../Inc/stack.h"

void Stack_Init(stack *s,uint8_t size)
{
    s->p = (char *)malloc(size*sizeof(char));
    s->base = s->p + size*sizeof(char);
    s->top = s->base;
    s->size = size;
}

bool Stack_IsEmpty(stack *s)
{
    return (s->base)==(s->top);
}

bool Stack_IsFull(stack *s)
{
    return ((s->base) - (s->top) >= (s->size));
}

bool Stack_Push(stack *s, void *value, uint8_t size)
{
    if((s->top - size + s->size)<(s->base))
    return false;
    else
    {
        s->top -= size;
        memcpy(s->top,value,size);
        return true;    
    }
}

bool Stack_Pop(stack *s, void *value, uint8_t size)
{
    if(s->top + size > s->base)
    return false;
    else
    {
        memcpy(value,s->top,size);
        s->top += size;
        return true;
    }
}

void Stack_Free(stack *s)
{
    free(s->p);
    s->base = NULL;
    s->top = NULL;
    s->p = NULL;
}
