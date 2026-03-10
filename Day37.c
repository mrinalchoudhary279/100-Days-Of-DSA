#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j, val;
    int pq[1000];
    int size = 0;
    char op[10];
    int min_idx, min_val;

    printf("Problem Statement:\nImplement a Priority Queue using an array. An element with smaller value has higher priority.\n\n");
    printf("Supported Operations:\n- insert x\n- delete\n- peek\n\n");
    printf("Input Format:\n- First line contains integer N\n- Next N lines contain operations\n\n");
    printf("Output Format:\n- Print the deleted or peeked element\n- Print -1 if the queue is empty\n\n");
    printf("Example:\nInput:\n5\ninsert 30\ninsert 10\ninsert 20\ndelete\npeek\nOutput:\n10\n20\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter operations:\n");
        for (i = 0; i < n; i++) {
            scanf("%s", op);
            
            if (strcmp(op, "insert") == 0) {
                scanf("%d", &val);
                pq[size] = val;
                size++;
            } else if (strcmp(op, "delete") == 0) {
                if (size == 0) {
                    printf("-1\n");
                } else {
                    min_idx = 0;
                    min_val = pq[0];
                    for (j = 1; j < size; j++) {
                        if (pq[j] < min_val) {
                            min_val = pq[j];
                            min_idx = j;
                        }
                    }
                    printf("%d\n", min_val);
                    for (j = min_idx; j < size - 1; j++) {
                        pq[j] = pq[j + 1];
                    }
                    size--;
                }
            } else if (strcmp(op, "peek") == 0) {
                if (size == 0) {
                    printf("-1\n");
                } else {
                    min_val = pq[0];
                    for (j = 1; j < size; j++) {
                        if (pq[j] < min_val) {
                            min_val = pq[j];
                        }
                    }
                    printf("%d\n", min_val);
                }
            }
        }
    }

    return 0;
}
