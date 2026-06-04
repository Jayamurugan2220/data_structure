#include <stdio.h>
#define SIZE 5

int stack[SIZE], top = -1;

void push(int value) {
    if(top == SIZE - 1)
        printf("Stack Overflow\n");
    else {
        top++;
        stack[top] = value;
    }
}

void pop() {
    if(top == -1)
        printf("Stack Underflow\n");
    else {
        printf("Deleted element: %d\n", stack[top]);
        top--;
    }
}

void display() {
    if(top == -1)
        printf("Stack is Empty\n");
    else {
        printf("Stack elements: ");
        for(int i = top; i >= 0; i--)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

int main() {
    int choice, value;

    do {
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                display();
                break;

            case 2:
                pop();
                display();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...");
                break;

            default:
                printf("Invalid Choice\n");
        }
    } while(choice != 4);

    return 0;
}