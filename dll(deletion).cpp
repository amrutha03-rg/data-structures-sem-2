#include <stdio.h>
#include <stdlib.h>
// Structure definition
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL, *temp, *newnode;
// Create circular linked list using FOR loop
void create() {
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL) {
            head = newnode;
            newnode->next = head;
            temp = head;
        } else {
            temp->next = newnode;
            newnode->next = head;
            temp = newnode;
        }
    }
}
// Insert at beginning
void insert_begin() {
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        temp = head;

        // Move to last node
        while(temp->next != head) {
            temp = temp->next;
        }

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }

    printf("Inserted at beginning\n");
}
// Insert at end
void insert_end() {
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL) {
        head = newnode;
        newnode->next = head;
    } else {
        temp = head;

        // Move to last node
        while(temp->next != head) {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->next = head;
    }

    printf("Inserted at end\n");
}
// Insert at position
void insert_pos() {
    int pos, i = 1;
    struct node *ptr = head;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1) {
        insert_begin();
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    while(i < pos - 1 && ptr->next != head) {
        ptr = ptr->next;
        i++;
    }

    if(i < pos - 1) {
        printf("Invalid position\n");
        return;
    }

    newnode->next = ptr->next;
    ptr->next = newnode;

    printf("Inserted at position %d\n", pos);
}
// Display circular linked list
void display() {
    struct node *ptr;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    ptr = head;

    printf("Circular Linked List: ");

    do {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    } while(ptr != head);

    printf("(back to head)\n");
}
// Main function using WHILE loop
int main() {
    int choice = 0;

    while(choice != 6) {
        printf("\n--- MENU ---\n");
        printf("1. Create List\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at End\n");
        printf("4. Insert at Position\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: create();break;
			case 2:insert_begin();break;
            case 3:insert_end();break;
            case 4:insert_pos();break;
            case 5:display();break;
			case 6:printf("Exiting program...\n");break;
            default:printf("Invalid choice\n");
        }
    }
    return 0;
}
