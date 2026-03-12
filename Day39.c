#include <stdio.h>
#include <string.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, i, val;
    int heap[1000];
    int size = 0;
    char op[20];

    printf("Problem Statement:\nImplement a Min Heap using an array where the smallest element is always at the root.\n\n");
    printf("Supported Operations:\n- insert x\n- extractMin\n- peek\n\n");
    printf("Input Format:\n- First line contains integer N\n- Next N lines contain heap operations\n\n");
    printf("Output Format:\n- Print results of extractMin and peek\n- Print -1 if operation cannot be performed\n\n");
    printf("Example:\nInput:\n6\ninsert 40\ninsert 10\ninsert 30\npeek\nextractMin\npeek\nOutput:\n10\n10\n30\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter operations:\n");
        for (i = 0; i < n; i++) {
            scanf("%s", op);
            
            if (strcmp(op, "insert") == 0) {
                scanf("%d", &val);
                heap[size] = val;
                int curr = size;
                while (curr > 0) {
                    int parent = (curr - 1) / 2;
                    if (heap[curr] < heap[parent]) {
                        swap(&heap[curr], &heap[parent]);
                        curr = parent;
                    } else {
                        break;
                    }
                }
                size++;
            } else if (strcmp(op, "extractMin") == 0) {
                if (size == 0) {
                    printf("-1\n");
                } else {
                    printf("%d\n", heap[0]);
                    heap[0] = heap[size - 1];
                    size--;
                    int curr = 0;
                    while (1) {
                        int left = 2 * curr + 1;
                        int right = 2 * curr + 2;
                        int smallest = curr;

                        if (left < size && heap[left] < heap[smallest]) {
                            smallest = left;
                        }
                        if (right < size && heap[right] < heap[smallest]) {
                            smallest = right;
                        }

                        if (smallest != curr) {
                            swap(&heap[curr], &heap[smallest]);
                            curr = smallest;
                        } else {
                            break;
                        }
                    }
                }
            } else if (strcmp(op, "peek") == 0) {
                if (size == 0) {
                    printf("-1\n");
                } else {
                    printf("%d\n", heap[0]);
                }
            }
        }
    }

    return 0;
}
