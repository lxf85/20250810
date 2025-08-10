#include<stdio.h>
#include"../Inc/stack.h"
int main()
{
    stack sta;
    Stack_Init(&sta,50);
    float val1=3.14f;
    Stack_Push(&sta,&val1,sizeof(float));//入栈

    int val2=12;
    Stack_Push(&sta,&val2,sizeof(int));

    char ch='a';
    Stack_Push(&sta,&ch,sizeof(char));

    //出栈
    char result1;
    Stack_Pop(&sta,&result1,sizeof(char));
    printf("the first one to pop:%c\n",result1);

    int result2;
    Stack_Pop(&sta,&result2,sizeof(int));
    printf("the second one to pop:%d\n",result2);

    float result3;
    Stack_Pop(&sta,&result3,sizeof(float));
    printf("the third one to pop:%.2f\n",result3);

    Stack_Free(&sta);

    return 0;
}