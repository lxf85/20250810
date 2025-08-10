#include<stdio.h>
#include"../Inc/queue.h"
int main()
{
    queue que;
    Queue_Init(&que);//初始化队列que
    printf("please enter the integar you want to store in queue:");//入队一个元素
    int n;
    scanf("%d",&n);
    EnQueue(&que,n);
    printf("please enter the integar you want to store in queue:");//再入队一个元素
    scanf("%d",&n);
    EnQueue(&que,n);

    int nn;
    DeQueue(&que,&nn);
    printf("the first time to dequeue:%d\n",nn);
    DeQueue(&que,&nn);
    printf("the second time to dequeue:%d\n",nn);
    return 0;
}