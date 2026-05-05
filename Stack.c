#include<stdio.h>
#define STACK_MAX 10

typedef struct{
    int top;
    int data[STACK_MAX];
}stack;

void push(stack *s, int item){
    if(s->top < STACK_MAX){
        s->data[s->top] = item;
        s->top++;
    }
    else
        printf("stack is full!\n");
}
int pop(stack *s){
    int item;
    if(s->top==0){
        printf("stack is empty!\n");
        return -1;
    }
    else{
        s->top = s->top - 1;
        item = s->data[s->top];
    }
    return item;
}
int main(){
    stack my_stack;
    my_stack.top= 0;
    push(&my_stack, 10);
    push(&my_stack, 20);
    push(&my_stack, 30);

    item = pop(&my_stack);
    printf("First pop : %d\n", item);

    item = pop(&my_stack);
    printf("second pop : %d\n", item);

    item = pop(&my_stack);
    printf("third pop : %d\n", item);

    return 0
}









