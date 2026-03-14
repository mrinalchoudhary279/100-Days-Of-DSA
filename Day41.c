#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, i, val;
    char op[20];
    struct Node* front = NULL;
    struct Node* rear = NULL;
    struct Node* temp = NULL;

    printf("Problem Statement:\nImplement a Queue using a linked list supporting enqueue and dequeue operations.\n\n");
    printf("Input Format:\n- First line contains integer N\n- Next N lines contain queue operations\n\n");
    printf("Output Format:\n- Print dequeued elements\n- Print -1 if dequeue is attempted on an empty queue\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter operations:\n");
        for (i = 0; i < n; i++) {
            scanf("%s", op);
            
            if (strcmp(op, "enqueue") == 0) {
                scanf("%d", &val);
                temp = (struct Node*)malloc(sizeof(struct Node));
                temp->data = val;
                temp->next = NULL;
                
                if (rear == NULL) {
                    front = temp;
                    rear = temp;
                } else {
                    rear->next = temp;
                    rear = temp;
                }
            } else if (strcmp(op, "dequeue") == 0) {
                if (front == NULL) {
                    printf("-1\n");
                } else {
                    temp = front;
                    printf("%d\n", temp->data);
                    front = front->next;
                    
                    if (front == NULL) {
                        rear = NULL;
                    }
                    free(temp);
                }
            }
        }
    }

    return 0;
}
