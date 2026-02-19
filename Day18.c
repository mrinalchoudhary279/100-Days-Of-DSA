#include <stdio.h>

void reverse(int arr[], int start, int end) {
    int temp;
    while(start < end) {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int n, i, k;
    int arr[100];

    printf("Problem: Given an array of integers, rotate the array to the right by k positions.\n");
    printf("Input:\n- First line: integer n\n- Second line: n integers\n- Third line: integer k\n");
    printf("Output:\n- Print the rotated array\n");
    printf("Example:\nInput:\n5\n1 2 3 4 5\n2\nOutput:\n4 5 1 2 3\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    k = k % n;

    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);

    printf("Output: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
