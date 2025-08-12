#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
}*new1,*temp;

struct node *head = NULL;

void insert_begin(int value)
{
    new1 = (struct node *)malloc(sizeof(struct node));
    new1->data = value;
    new1->next = head;
    head = new1;
}

void insert_end(int value)
{
    new1 = (struct node *)malloc(sizeof(struct node));
    new1->data = value;
    new1->next = NULL;

    if (head == NULL) {
        head = new1;
        return;
    }

    temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = new1;
}

void insert_mid(int value)
{
	int position;
	printf("enter position:");
	scanf("%d",&position);
    new1 = (struct node *)malloc(sizeof(struct node));
    new1->data = value;

    if (position == 0) {
        new1->next = head;
        head = new1;
        return;
    }

    temp = head;
    int i;
      for( i = 0; i < position - 1; i++)
	 {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }

    new1->next = temp->next;
    temp->next = new1;
}

void delete_begin()
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;
    head = head->next;
    free(temp);
}

void delete_end()
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;
    struct node *prev = NULL;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    if (prev == NULL) {
        free(head);
        head = NULL;
    } else {
        prev->next = NULL;
        free(temp);
    }
}

void delete_mid(int position)
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;
    struct node *prev = NULL;
    int i;
    for (i = 0; i < position && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }
    free(temp);
}

int count(struct node *head) {
    int count = 0;
    temp = head;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}

void display()
{
    temp = head;
    while(temp != NULL)
    {
        printf("Data is : %d\n", temp->data);
        temp = temp->next;
    }
}

int main() {
    char ch = 'y';
    int value, position;
int k,t;
int opt;
do{
        printf("Enter linkedlist elements: \n");
    printf("Enter value: ");
    scanf("%d",&value);
    new1=(struct node*)malloc(sizeof(struct node));
    if(head==NULL){
        head=new1;
        temp=new1;
    }
    else{
        temp->next=new1;
        temp=new1;
    }
    new1->data=value;
    new1->next=NULL;
    printf("Do you want to create one more node\npress 1 for yes\npress 0 for no\n");
    scanf("%d",&k);
}while(k==1);
printf("\nYour single linked list is : ");
    temp = head;
    while(temp != NULL)
    {
        printf("Data is : %d\n", temp->data);
        temp = temp->next;
    }
    while(ch == 'y' || ch == 'Y') {
        printf("1. To insert a node at the beginning\n");
        printf("2. To insert a node at the end\n");
        printf("3. To insert a node at a specific position\n");
        printf("4. To delete a node from the beginning\n");
        printf("5. To delete a node from the end\n");
        printf("6. To delete a node from a specific position\n");
        printf("7. To count the number of nodes\n");
        printf("8. To print or display the values\n");
        printf("9. To exit\n");

        int choice;
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
           case 1:
                printf("Enter the value : ");
                scanf("%d",&value);
                insert_begin(value);
                display();
                break;
            case 2:
                printf("Enter the value : ");
                scanf("%d",&value);
                insert_end(value);
                display();
                break;
            case 3:
                printf("Enter the value : ");
                scanf("%d",&value);
                printf("Enter the position : ");
                scanf("%d",&position);
                insert_mid(value);
                display();
                break;
            case 4:
                delete_begin();
                display();
                break;
            case 5:
                delete_end();
                display();
                break;
            case 6:
                printf("Enter the position of the element you want to delete : ");
                scanf("%d",&position);
                delete_mid(position);
                display();
                break;
            case 7:
                printf("Number of nodes: %d\n", count(head));
                break;
            case 8:
                display();
                break;
            case 9:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
