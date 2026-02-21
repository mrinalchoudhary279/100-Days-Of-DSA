#include <stdio.h>

int main() {
    int n, i, j, sum;
    int count = 0;
    int arr[100];

    printf("Problem: Given an array of integers, count the number of subarrays whose sum is equal to zero.\n");
    printf("Input:\n- First line: integer n\n- Second line: n integers\n");
    printf("Output:\n- Print the count of subarrays having sum zero\n");
    printf("Example:\nInput:\n6\n1 -1 2 -2 3 -3\nOutput:\n6\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++) {
        sum = 0;
        for(j = i; j < n; j++) {
            sum = sum + arr[j];
            if(sum == 0) {
                count++;
            }
        }
    }

    printf("Output:\n%d\n", count);

    return 0;
}
