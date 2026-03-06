#include <stdio.h>
#include <ctype.h>
#include <string.h>

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int main() {
    char infix[100];
    char stack[100];
    int top = -1;
    int i = 0;

    printf("Problem: Convert an infix expression to postfix notation using stack.\n");
    printf("Input:\n- Single line: infix expression (operands are single characters)\n");
    printf("Output:\n- Print the postfix expression\n");
    printf("Example:\nInput:\nA+B*C\nOutput:\nABC*+\n\n");

    printf("Enter infix expression: ");
    scanf("%s", infix);

    printf("Output:\n");
    while (infix[i] != '\0') {
        if (isalnum(infix[i])) {
            printf("%c", infix[i]);
        } else if (infix[i] == '(') {
            top++;
            stack[top] = infix[i];
        } else if (infix[i] == ')') {
            while (top != -1 && stack[top] != '(') {
                printf("%c", stack[top]);
                top--;
            }
            if (top != -1) {
                top--;
            }
        } else {
            while (top != -1 && precedence(stack[top]) >= precedence(infix[i])) {
                printf("%c", stack[top]);
                top--;
            }
            top++;
            stack[top] = infix[i];
        }
        i++;
    }

    while (top != -1) {
        printf("%c", stack[top]);
        top--;
    }
    printf("\n");

    return 0;
}
