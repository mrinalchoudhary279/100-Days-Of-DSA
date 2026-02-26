#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, i, val, key;
    int count = 0;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;

    printf("Problem: Count Occurrences of an Element in Linked List - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n (number of nodes)\n- Second line: n space-separated integers (linked list elements)\n- Third line: integer key (element to be counted)\n");
    printf("Output:\n- Print the number of times the key appears in the linked list\n");
    printf("Example:\nInput:\n6\n10 20 30 20 40 20\n20\nOutput:\n3\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        scanf("%d", &val);
        head = (struct Node*)malloc(sizeof(struct Node));
        head->data = val;
        head->next = NULL;
        temp = head;

        for (i = 1; i < n; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            temp->next = newNode;
            temp = temp->next;
        }
    }

    printf("Enter key: ");
    scanf("%d", &key);

    temp = head;
    while (temp != NULL) {
        if (temp->data == key) {
            count++;
        }
        temp = temp->next;
    }

    printf("Output:\n%d\n", count);

    return 0;
}
