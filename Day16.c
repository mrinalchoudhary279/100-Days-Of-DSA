#include <stdio.h>

int main() {
    int n, i, j, count;
    int arr[100];
    int visited[100] = {0}; // 0 means not visited, 1 means visited

    printf("Problem: Given an array of integers, count the frequency of each distinct element.\n");
    printf("Input:\n- First line: integer n\n- Second line: n integers\n");
    printf("Output:\n- Print each element followed by its frequency\n");
    printf("Example:\nInput:\n5\n1 2 2 3 1\nOutput:\n1:2 2:2 3:1\n\n");

    printf("Enter size n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Output: ");
    for(i = 0; i < n; i++) {
        if(visited[i] == 1) {
            continue;
        }

        count = 1;
        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d:%d ", arr[i], count);
    }
    printf("\n");

    return 0;
}

