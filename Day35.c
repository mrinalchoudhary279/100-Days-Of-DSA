#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, val;
    int *queue = NULL;
    int front = -1;
    int rear = -1;

    printf("Problem: Queue Using Array - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n (number of elements)\n- Second line: n space-separated integers\n");
    printf("Output:\n- Print queue elements from front to rear, space-separated\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\nOutput:\n10 20 30 40 50\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        queue = (int*)malloc(sizeof(int) * n);
        
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &val);
            
            if (front == -1) {
                front = 0;
            }
            rear++;
            queue[rear] = val;
        }
    }

    printf("Output:\n");
    if (front != -1 && front <= rear) {
        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    } else {
        printf("Queue is empty\n");
    }

    if (queue != NULL) {
        free(queue);
    }

    return 0;
}
