#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *tail = NULL;

void insertatend(int value) {
    struct node *newnode = malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

void deleteatfront() {
   head = head->next;
}
void peek() {
   printf("Front value: %d\n", head->data);
}

int main() {
    int choice, value, count;
 scanf("%d",&count);
for(int i=0;i<count;i++){
       

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertatend(value);
                break;

            case 2:
                deleteatfront();
                break;

            case 3:
                peek();
                break;
            

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}