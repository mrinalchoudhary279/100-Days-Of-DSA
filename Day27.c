#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, m, i, val;
    struct Node *head1 = NULL, *temp1 = NULL, *newNode = NULL;
    struct Node *head2 = NULL, *temp2 = NULL;
    int len1 = 0, len2 = 0, diff = 0;

    printf("Problem: Find Intersection Point of Two Linked Lists - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers (first list)\n");
    printf("- Third line: integer m\n- Fourth line: m space-separated integers (second list)\n");
    printf("Output:\n- Print value of intersection node or 'No Intersection'\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\n4\n15 25 30 40 50\nOutput:\n30\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter first list elements: ");
        scanf("%d", &val);
        head1 = (struct Node*)malloc(sizeof(struct Node));
        head1->data = val;
        head1->next = NULL;
        temp1 = head1;
        len1++;

        for (i = 1; i < n; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            temp1->next = newNode;
            temp1 = temp1->next;
            len1++;
        }
    }

    printf("Enter m: ");
    scanf("%d", &m);

    if (m > 0) {
        printf("Enter second list elements: ");
        scanf("%d", &val);
        head2 = (struct Node*)malloc(sizeof(struct Node));
        head2->data = val;
        head2->next = NULL;
        temp2 = head2;
        len2++;

        for (i = 1; i < m; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            temp2->next = newNode;
            temp2 = temp2->next;
            len2++;
        }
    }

    temp1 = head1;
    temp2 = head2;

    if (len1 > len2) {
        diff = len1 - len2;
        for (i = 0; i < diff; i++) {
            temp1 = temp1->next;
        }
    } else {
        diff = len2 - len1;
        for (i = 0; i < diff; i++) {
            temp2 = temp2->next;
        }
    }

    int intersection = -1;
    while (temp1 != NULL && temp2 != NULL) {
        if (temp1->data == temp2->data) {
            intersection = temp1->data;
            break;
        }
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    printf("Output:\n");
    if (intersection != -1) {
        printf("%d\n", intersection);
    } else {
        printf("No Intersection\n");
    }

    return 0;
}
