#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int exp;
    struct Node* next;
};

int main() {
    int n, i, c, e;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;

    printf("Problem: Polynomial Using Linked List - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n (number of terms)\n- Next n lines: two integers (coefficient and exponent)\n");
    printf("Output:\n- Print polynomial in standard form\n");
    printf("Example:\nInput:\n5\n10 4\n20 3\n30 2\n40 1\n50 0\nOutput:\n10x^4 + 20x^3 + 30x^2 + 40x + 50\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter terms (coeff exp):\n");
        scanf("%d %d", &c, &e);
        head = (struct Node*)malloc(sizeof(struct Node));
        head->coeff = c;
        head->exp = e;
        head->next = NULL;
        temp = head;

        for (i = 1; i < n; i++) {
            scanf("%d %d", &c, &e);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->coeff = c;
            newNode->exp = e;
            newNode->next = NULL;
            temp->next = newNode;
            temp = temp->next;
        }
    }

    printf("Output:\n");
    temp = head;
    while (temp != NULL) {
        if (temp->exp == 0) {
            printf("%d", temp->coeff);
        } else if (temp->exp == 1) {
            printf("%dx", temp->coeff);
        } else {
            printf("%dx^%d", temp->coeff, temp->exp);
        }
        
        if (temp->next != NULL) {
            printf(" + ");
        }
        temp = temp->next;
    }
    printf("\n");

    return 0;
}
