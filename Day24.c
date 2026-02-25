#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, i, val, key;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;
    struct Node *prev = NULL, *curr = NULL;

    printf("Problem: Delete First Occurrence of a Key - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers\n- Third line: integer key\n");
    printf("Output:\n- Print the linked list elements after deletion, space-separated\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\n30\nOutput:\n10 20 40 50\n\n");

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

    if (head != NULL) {
        if (head->data == key) {
            temp = head;
            head = head->next;
            free(temp);
        } else {
            prev = head;
            curr = head->next;
            while (curr != NULL) {
                if (curr->data == key) {
                    prev->next = curr->next;
                    free(curr);
                    break;
                }
                prev = curr;
                curr = curr->next;
            }
        }
    }

    printf("Output:\n");
    temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    return 0;
}
