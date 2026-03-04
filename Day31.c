#include <stdio.h>

int main() {
    int n, i, op, val;
    int stack[100];
    int top = -1;

    printf("Problem: Implement a stack data structure using an array with the following operations: push, pop, and display.\n");
    printf("Input:\n- First line: integer n (number of operations)\n- Next n lines: operation type and value (if applicable)\n");
    printf("Output:\n- For display: print stack elements from top to bottom\n- For pop: print popped element or 'Stack Underflow'\n");
    printf("Example:\nInput:\n5\n1 10\n1 20\n3\n2\n3\nOutput:\n20 10\n20\n10\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter operations:\n");
        for (i = 0; i < n; i++) {
            scanf("%d", &op);
            
            if (op == 1) {
                scanf("%d", &val);
                top++;
                stack[top] = val;
            } else if (op == 2) {
                if (top == -1) {
                    printf("Stack Underflow\n");
                } else {
                    printf("%d\n", stack[top]);
                    top--;
                }
            } else if (op == 3) {
                int j;
                for (j = top; j >= 0; j--) {
                    printf("%d ", stack[j]);
                }
                printf("\n");
            }
        }
    }

    return 0;
}
