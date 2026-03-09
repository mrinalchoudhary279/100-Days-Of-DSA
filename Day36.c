#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m, i, val;
    int *queue = NULL;
    int front = -1;
    int rear = -1;
    int size;

    printf("Problem: Circular Queue Using Array - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n (number of elements to enqueue)\n- Second line: n space-separated integers\n- Third line: integer m (number of dequeue operations)\n");
    printf("Output:\n- Print queue elements from front to rear after operations, space-separated\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\n2\nOutput:\n30 40 50\n\n");

    printf("Enter n: ");
    scanf("%d", &n);
    
    if (n > 0) {
        size = n;
        queue = (int*)malloc(sizeof(int) * size);
        
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &val);
            
            if (front == -1) {
                front = 0;
                rear = 0;
            } else {
                rear = (rear + 1) % size;
            }
            queue[rear] = val;
        }
    }

    printf("Enter m: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++) {
        if (front != -1) {
            if (front == rear) {
                front = -1;
                rear = -1;
            } else {
                front = (front + 1) % size;
            }
        }
    }

    printf("Output:\n");
    if (front != -1) {
        int curr = front;
        while (1) {
            printf("%d ", queue[curr]);
            if (curr == rear) {
                break;
            }
            curr = (curr + 1) % size;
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

