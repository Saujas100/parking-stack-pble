#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int car) {
    if (top == MAX - 1) {
        printf("Parking Lot is Full\n");
    } else {
        top++;
        stack[top] = car;
        printf("Car %d parked\n", car);
    }
}

void pop() {
    if (top == -1) {
        printf("Parking Lot is Empty\n");
    } else {
        printf("Car %d removed\n", stack[top]);
        top--;
    }
}

void display() {
    if (top == -1) {
        printf("Parking Lot is Empty\n");
    } else {
        printf("Cars in Parking Lot:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int choice, car;

    do {
        printf("\n1. Park Car\n2. Remove Car\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter car number: ");
                scanf("%d", &car);
                push(car);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 4);

    return 0;
}
