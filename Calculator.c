#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int div(int a, int b) { 
    if (b == 0) {
        printf("Error: Division by zero!\n");
        return 0;
    }
    return a / b;
}

int main() {
    int choice, num1, num2;
    printf("Simple Calculator\n");
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    switch(choice) {
        case 1: printf("Result: %d\n", add(num1, num2)); break;
        case 2: printf("Result: %d\n", sub(num1, num2)); break;
        case 3: printf("Result: %d\n", mul(num1, num2)); break;
        case 4: printf("Result: %d\n", div(num1, num2)); break;
        default: printf("Invalid Choice!\n");
    }
    return 0;
}
