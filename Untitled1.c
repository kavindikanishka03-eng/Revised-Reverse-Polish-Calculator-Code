#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Stack declaration
float stack[MAX];
int top = -1;

// Function to push values into the stack
void push(float value) {
    if (top >= MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }

    stack[++top] = value;
}

// Function to pop values from the stack
float pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        return 0;
    }

    return stack[top--];
}

int main() {
    char choice;
    float value;
    float a, b;

    printf("--- Reverse Polish Calculator ---\n");
    printf("Instructions:\n");
    printf(" '?' : Enter a value and push into stack\n");
    printf(" '+', '-', '*', '/' : Arithmetic operations\n");
    printf(" '=' : Display top value\n");
    printf(" 'q' : Quit program\n\n");

    while (1) {
        printf("Enter command: ");
        scanf(" %c", &choice);

        switch (choice) {

            // Insert operand into stack
            case '?':
                printf("Enter value: ");
                scanf("%f", &value);
                push(value);
                break;

            // Addition
            case '+':
                b = pop();
                a = pop();
                push(a + b);
                break;

            // Subtraction
            case '-':
                b = pop();
                a = pop();
                push(a - b);
                break;

            // Multiplication
            case '*':
                b = pop();
                a = pop();
                push(a * b);
                break;

            // Division
            case '/':
                b = pop();
                a = pop();

                // Check division by zero
                if (b != 0) {
                    push(a / b);
                }
                else {
                    printf("Error: Division by zero\n");
                }

                break;

            // Display result
            case '=':
                if (top >= 0) {
                    printf("Result: %.2f\n", stack[top]);
                }
                else {
                    printf("Stack is empty\n");
                }

                break;

            // Quit program
            case 'q':
                printf("Program terminated\n");
                exit(0);

            // Invalid command
            default:
                printf("Invalid command\n");
        }
    }

    return 0;
}
