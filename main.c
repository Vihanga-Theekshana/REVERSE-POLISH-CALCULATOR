#include <stdio.h>
#include "Stack.h"

int main() {

    // Declare stack and variables
    Stack RPNStack;
    StackEntry poppedItem;
    CreateStack(&RPNStack);

    char ch;
    float a, b, value;

    // Ask user to enter postfix expression
    printf("Enter expression (end with =):\n");

    // Read characters until '=' is entered
    while ((ch = getchar()) != '=') {

        // Ignore spaces
        if (ch == ' ')
            continue;

        // Check operator or operand
        switch (ch) {

            // '?' indicates a number input
            case '?':
                scanf("%f", &value);     // Read number
                Push(value, &RPNStack);   // Push onto stack
                break;

            // Addition
            case '+':
                Pop(&b, &RPNStack);
                Pop(&a, &RPNStack);
                Push(a + b, &RPNStack);
                break;

            // Subtraction
            case '-':
                Pop(&b, &RPNStack);
                Pop(&a, &RPNStack);
                Push(a - b, &RPNStack);
                break;

            // Multiplication
            case '*':
                Pop(&b, &RPNStack);
                Pop(&a, &RPNStack);
                Push(a * b, &RPNStack);
                break;

            // Division
            case '/':
                Pop(&b, &RPNStack);
                Pop(&a, &RPNStack);
                Push(a / b, &RPNStack);
                break;

            // Invalid character
            default:
                printf("Invalid input\n");
        }
    }

    // Get final result from stack
    TopValue(&value, &RPNStack);

    // Display result
    printf("Result: %f\n", value);

    return 0;
}
