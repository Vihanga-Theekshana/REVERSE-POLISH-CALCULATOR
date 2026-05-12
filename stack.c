#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

/* Initialize stack */
void CreateStack(Stack *s) {
    s->top = -1;   // Stack is initially empty
}

/* Check whether stack is empty */
Boolean IsStackEmpty(const Stack *s) {
    return (s->top == -1);
}

/* Check whether stack is full */
Boolean IsStackFull(const Stack *s) {
    return (s->top == MAXSTACK - 1);
}

/* Push item into stack */
void Push(StackEntry item, Stack *s) {

    // Check overflow
    if (IsStackFull(s)) {
        printf("stack is full\n");
        exit(1);
    } else {

        // Increase top and insert item
        s->entry[++s->top] = item;
    }
}

/* Remove top item from stack */
void Pop(StackEntry *item, Stack *s) {

    // Check underflow
    if (IsStackEmpty(s)) {
        printf("Stack is empty\n");
        exit(1);
    } else {

        // Return top item and decrease top
        *item = s->entry[s->top--];
    }
}

/* Get top value without removing it */
void TopValue(StackEntry *item, Stack *s) {

    // Check whether stack is empty
    if (IsStackEmpty(s)) {
        printf("Stack is empty\n");
        exit(1);
    } else {

        // Copy top value
        *item = s->entry[s->top];
    }
}
