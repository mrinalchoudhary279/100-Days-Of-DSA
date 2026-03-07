#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    char expr[100];
    struct Node* top = NULL;
    struct Node* temp = NULL;
    char* token;
    int val1 = 0, val2 = 0, res = 0;

    printf("Problem: Evaluate Postfix Expression - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- Postfix expression with operands and operators\n");
    printf("Output:\n- Print the integer result\n");
    printf("Example:\nInput:\n2 3 1 * + 9 -\nOutput:\n-4\n\n");

    printf("Enter postfix expression: ");
    scanf(" %[^\n]", expr);

    token = strtok(expr, " ");
    while (token != NULL) {
        if (isdigit(token[0]) || (token[0] == '-' && isdigit(token[1]))) {
            temp = (struct Node*)malloc(sizeof(struct Node));
            temp->data = atoi(token);
            temp->next = top;
            top = temp;
        } else {
            if (top != NULL) {
                val1 = top->data;
                temp = top;
                top = top->next;
                free(temp);
            }
            if (top != NULL) {
                val2 = top->data;
                temp = top;
                top = top->next;
                free(temp);
            }
            
            if (token[0] == '+') res = val2 + val1;
            else if (token[0] == '-') res = val2 - val1;
            else if (token[0] == '*') res = val2 * val1;
            else if (token[0] == '/') res = val2 / val1;

            temp = (struct Node*)malloc(sizeof(struct Node));
            temp->data = res;
            temp->next = top;
            top = temp;
        }
        token = strtok(NULL, " ");
    }

    printf("Output:\n");
    if (top != NULL) {
        printf("%d\n", top->data);
    }

    return 0;
}
