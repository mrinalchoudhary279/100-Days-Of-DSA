#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100];
    int min_sum, sum, min_l, min_r;

    printf("Problem: Given an array of integers, find two elements whose sum is closest to zero.\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers\n");
    printf("Output:\n- Print the pair of elements whose sum is closest to zero\n");
    printf("Example:\nInput:\n5\n1 60 -10 70 -80\nOutput:\n-10 1\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if(n >= 2) {
        min_l = 0;
        min_r = 1;
        min_sum = arr[0] + arr[1];
        if(min_sum < 0) {
            min_sum = -min_sum;
        }

        for(i = 0; i < n - 1; i++) {
            for(j = i + 1; j < n; j++) {
                sum = arr[i] + arr[j];
                
                if(sum < 0) {
                    sum = -sum;
                }

                if(sum < min_sum) {
                    min_sum = sum;
                    min_l = i;
                    min_r = j;
                }
            }
        }
        printf("%d %d\n", arr[min_l], arr[min_r]);
    }

    return 0;
}

