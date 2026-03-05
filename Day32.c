#include <stdio.h>

int main() {
    int n, m, i, val;
    int stack[100];
    int top = -1;

    printf("Problem: Implement push and pop operations on a stack and verify stack operations.\n");
    printf("Input:\n- First line: integer n\n- Second line: n integers to push\n- Third line: integer m (number of pops)\n");
    printf("Output:\n- Print remaining stack elements from top to bottom\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\n2\nOutput:\n30 20 10\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements to push: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &val);
            top++;
            stack[top] = val;
        }
    }

    printf("Enter m: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++) {
        if (top >= 0) {
            top--;
        }
    }

    printf("Output:\n");
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        for (i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }

    return 0;
}
