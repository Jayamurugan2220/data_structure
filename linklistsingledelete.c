#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// Insert at End (for creating list)
void insertEnd(int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL) {
        head = newNode;
        return;
    }

    struct Node *temp = head;
    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Delete at Beginning
void deleteBegin() {
    if(head == NULL) {
        printf("List is Empty\n");
        return;
    }

    struct Node *temp = head;
    head = head->next;
    free(temp);
}

// Delete at End
void deleteEnd() {
    if(head == NULL) {
        printf("List is Empty\n");
        return;
    }

    if(head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    struct Node *temp = head;

    while(temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;
}

// Delete at Any Position
void deletePosition(int pos) {
    if(head == NULL) {
        printf("List is Empty\n");
        return;
    }

    if(pos == 1) {
        deleteBegin();
        return;
    }

    struct Node *temp = head;

    for(int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL || temp->next == NULL) {
        printf("Invalid Position\n");
        return;
    }

    struct Node *del = temp->next;
    temp->next = del->next;
    free(del);
}

// Display List
void display() {
    struct Node *temp = head;

    printf("Linked List: ");
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int n, value, choice, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node values:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &value);
        insertEnd(value);
    }

    display();

    do {
        printf("\n1. Delete Beginning");
        printf("\n2. Delete End");
        printf("\n3. Delete Any Position");
        printf("\n4. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                deleteBegin();
                display();
                break;

            case 2:
                deleteEnd();
                display();
                break;

            case 3:
                printf("Enter Position: ");
                scanf("%d", &pos);
                deletePosition(pos);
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