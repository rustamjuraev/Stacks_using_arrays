#include <stdio.h>
#include <stdlib.h>


typedef struct Stack
{
    int size;
    int top;
    int *arptr;
}Stack;

void create(Stack *stack)
{
    printf("Enter the size of the stack: ");
    scanf("%d", &stack->size);
    stack->top = -1;
    stack->arptr = (int *) malloc(stack->size * sizeof(int));
}

void display(const Stack *stack)
{
    printf("Here is the array of all elements of the stack: ");
    for(int i=0;i<stack->size;i++)
    {
        printf("%d ", *(stack->arptr+i));
    }
    printf("\n");
}


void push(Stack *stack, int value)
{
    //want to push an element into the array
    int *t;
    if(stack->top == stack->size - 1)
    {
        printf("Stack is full, no space to push the element\n");
        return;
    }
    stack->top++;
    t = stack->arptr;
    t[stack->top] = value;

}

int pop(Stack *stack)
{
    
    int *t = stack->arptr;
    int x = -1;
    if(stack->top == -1)
    {
        printf("Stack is empty, no elements to pop it\n");
        return x;
    }
    
    x = t[stack->top];
    stack->top--;
    return x;


}

int main(void)
{
    Stack st;
    create(&st);
    push(&st,10);
    push(&st, 20);
    push(&st,25);
    push(&st,30);
    push(&st,35);
    display(&st);
    pop(&st);
    push(&st,32);
    printf("Stack after pop \n");
    display(&st);

}