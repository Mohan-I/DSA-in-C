#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 12
int top = -1, stack[MAX_SIZE];

void push(){
    if(top >= MAX_SIZE){
        printf("\n [ STACK OVERFLOW ]");
    }else{
        int element;
        printf("Enter Element to Push : ");
        scanf("%d", &element);
        stack[++top] = element;
        printf("The [%d] has been added successfully", element);
    }
}

void pop(){
    if(top == -1){
        printf("\n [ STACK UNDERFLOW ]");
    }else{
        printf("-- Removing Element [%d] from stack", stack[top]);
        stack[top] = 0;
        top--;
    }
}

void peek(){
    if(top == -1){
        printf("\n [ STACK UNDERFLOW ]");
    }else{
        printf("The Last Inserted Element was %d", stack[top]);
    }
}

void show(){
    if(top == -1){
        printf("\n [ STACK UNDERFLOW ]");
    }else{
        printf("[==== ALL ELEMENTS ====]");
        for(int i = top; i >= 0; i--){
            printf("\n[__%d__]",stack[i]);
        }
    }
}

int main(){
    int choice;
    while(1){
        printf("\n\n#======[STACK OPERATIONS]========#");
        printf("\n[1.Push]\n[2.Pop]\n[3.Peek]\n[4.Show]\n[5.Exit]");
        printf("\n[CHOOSE YOUR OPERATION] : ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
            push();
            break;

            case 2:
            pop();
            break;
            
            case 3:
            peek();
            break;
            
            case 4:
            show();
            break;

            case 5:
            printf("\n Exiting Program !!");
            exit(0);
            
            default : printf("\n Invalid Operation");
        }
    }

    return 0;
}