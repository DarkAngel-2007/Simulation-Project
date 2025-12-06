#include <stdio.h>
#include <string.h>

#define MAX 5

struct Customer {
    char name[50];
    int id;
};

struct Customer queue[MAX];
int front = -1, rear = -1;

// Function to add customer in queue
void enqueue() {
    if (rear == MAX - 1) {
        printf("\nQueue is full! No more bookings allowed.\n");
    } else {
        struct Customer c;
        printf("Enter Customer Name: ");
        scanf("%s", c.name);
        printf("Enter Customer ID: ");
        scanf("%d", &c.id);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = c;
        printf("\nCustomer Added Successfully!\n");
    }
}

// Function to remove customer
void dequeue() {
    if (front == -1 || front > rear) {
        printf("\nQueue is Empty! No customer to remove.\n");
    } else {
        printf("\nCustomer Removed: %s (ID: %d)\n", queue[front].name, queue[front].id);
        front++;

        int count = (rear - front + 1);
        if (count < 0) count = 0;

        printf("Remaining Customers in Queue: %d\n", count);

        if (front > rear) {
            front = rear = -1; // reset queue
        }
    }
}

// Function to display queue
void display() {
    if (front == -1) {
        printf("\nQueue is empty!\n");
    } else {
        printf("\nCurrent Queue:\n");
        for (int i = front; i <= rear; i++) {
            printf("%d) Name: %s | ID: %d\n", (i - front + 1), queue[i].name, queue[i].id);
        }
    }
}

int main() {
    int choice;
    printf("---- Ticket Booking Queue System ----\n");

    while (1) {
        printf("\n1. Add Customer");
        printf("\n2. Remove Customer");
        printf("\n3. Display Queue");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("\nExiting Program...\n");
            return 0;
        default:
            printf("Invalid choice! Try again.\n");
        }
    }
}
