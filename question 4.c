#include <stdio.h>
#define MAX_SIZE 5

int stack[MAX_SIZE];
int top = -1;

// Push element onto stack
void push() {
    if (top == MAX_SIZE - 1) {
        printf("Stack Overflow! Cannot push element.\n");
        return;
    }
    
    int value;
    printf("Enter element to push: ");
    scanf("%d", &value);
    
    top++;
    stack[top] = value;
    printf("Element %d pushed onto stack.\n", value);
}

// Pop element from stack
void pop() {
    if (top == -1) {
        printf("Stack Underflow! Cannot pop element.\n");
        return;
    }
    
    printf("Element %d popped from stack.\n", stack[top]);
    top--;
}

// Peek at top element
void peek() {
    if (top == -1) {
        printf("Stack is empty! No element to peek.\n");
        return;
    }
    
    printf("Top element is: %d\n", stack[top]);
}

// Display all stack elements
void display() {
    if (top == -1) {
        printf("Stack is empty!\n");
        return;
    }
    
    printf("Stack elements (top to bottom): ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int choice;
    
    printf("=== Stack Implementation using Array ===\n");
    printf("Stack Size: %d\n", MAX_SIZE);
    
    do {
        printf("\n--- Menu ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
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
                display();
                break;
            case 5:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while(choice != 5);
    
    return 0;
}