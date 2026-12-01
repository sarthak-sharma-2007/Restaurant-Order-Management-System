//This project is made by Sarthak Sharma.
// Restaurant Order Managemnet System
#include <stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
}*front=NULL,*rear=NULL;
int count=1001;
void add_new_order(int order_no)//This function addds a new order registered by the cashier.
{
    struct node *newNode;
    newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=order_no;
    newNode->next=NULL;
    if (rear==NULL)
    {
        front=rear=newNode;
    }
    else
    {
       rear->next=newNode;
        rear=newNode;
    }
    printf("Order no. %d is accepted successfully.\n",order_no);
    count+=1;
}

void order_ready()
{
    struct node* temp;
    if (front==NULL)
    {
        printf("Queue is empty.\n");
        return;
    }
    temp=front;
    printf("Order No. %d is ready./n",front->data);
    front=front->next;
    if (front==NULL)
    {
        rear=NULL;
    }
    free(temp);    
}

void order_queue()
{
    struct node*temp;
    if (front==NULL)
    {
        printf("Queue is empty.\n");
        return;
    }
    temp=front;
    printf(": ");
    while (temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}


int main() {
    while(1)
    {
        int choice;
        printf("Hello Dear.... Welcome To The Good Food Dining...... \n");
        printf("What would u like to do ??\n");
        printf("\n1. Register Order\n2.Serve Order\n3.Display Order Queue\n4.Exit");
        printf("\nEnter Choice : ");scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            add_new_order(count);
            printf("Inform Customer about waiting list :");
            order_queue();
            break;
        case 2:
            order_ready();
            printf("\nCurrent Order Queue :");
            order_queue();
            break;
        case 3:
            printf("\nThe Current Order Queue is :");
            order_queue();
            break;
        case 4:
            printf("Thank You For using the Service.........Have A Wondeful Day........");
            exit(0);
        default:
            printf("Invalid Choice........Try Again\n");
        }
    }

}