#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int max, min;

    printf("Problem: Write a program to find the maximum and minimum values present in a given array of integers.\n");
    printf("Input:\n- First line: integer n\n- Second line: n integers\n");
    printf("Output:\n- Print the maximum and minimum elements\n");
    printf("Example:\nInput:\n6\n3 5 1 9 2 8\nOutput:\nMax: 9 Min: 1\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if(n > 0) {
        max = arr[0];
        min = arr[0];

        for(i = 1; i < n; i++) {
            if(arr[i] > max) {
                max = arr[i];
            }
            if(arr[i] < min) {
                min = arr[i];
            }
        }
        printf("Max: %d Min: %d\n", max, min);
    }

    return 0;
}

