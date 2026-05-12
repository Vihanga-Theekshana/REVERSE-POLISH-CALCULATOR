#ifndef STACK_H
#define STACK_H

/* Maximum number of elements in stack */
#define MAXSTACK 100

/* Define data type stored in stack */
typedef float StackEntry;

/* Stack structure */
typedef struct {

    int top;                        // Index of top element
    StackEntry entry[MAXSTACK];    // Array to store stack items

} Stack;

/* Boolean data type */
typedef enum {FALSE, TRUE} Boolean;

/* Function declarations */

/* Initialize stack */
void CreateStack(Stack *s);

/* Check whether stack is empty */
Boolean IsStackEmpty(const Stack *s);

/* Check whether stack is full */
Boolean IsStackFull(const Stack *s);

/* Insert item into stack */
void Push(StackEntry item, Stack *s);

/* Remove top item from stack */
void Pop(StackEntry *item, Stack *s);

/* Get top item without removing */
void TopValue(StackEntry *item, Stack *s);

#endif
