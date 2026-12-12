
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Insert operation
void insert()
{
    int value;

    if (rear == SIZE - 1)
    {
        printf("\nQueue Overflow!\n");
        return;
    }

    printf("Enter the element: ");
    scanf("%d", &value);

    if (front == -1)
    {
        front = 0;
    }

    rear++;
    queue[rear] = value;

    printf("Element inserted successfully.\n");
}

// Delete operation
void delete()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue is Empty! Deletion not possible.\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front]);
    front++;

    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}

// Display operation
void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is Empty!\n");
        return;
    }

    printf("\nQueue elements are: ");

    for (i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    printf("\n");
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
