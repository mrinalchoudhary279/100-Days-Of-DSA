#include <stdio.h>

int main() {
    int n, i, val;
    int q[1000], s[1000];
    int f = 0, r = -1, top = -1;

    printf("Problem Statement:\nGiven a queue of integers, reverse the queue using a stack.\n\n");
    printf("Input Format:\n- First line contains integer N\n- Second line contains N space-separated integers\n\n");
    printf("Output Format:\n- Print the reversed queue\n\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\nOutput:\n50 40 30 20 10\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &val);
            r++;
            q[r] = val;
        }

        while (f <= r) {
            top++;
            s[top] = q[f];
            f++;
        }

        f = 0;
        r = -1;

        while (top >= 0) {
            r++;
            q[r] = s[top];
            top--;
        }

        printf("Output:\n");
        for (i = f; i <= r; i++) {
            printf("%d ", q[i]);
        }
        printf("\n");
    }

    return 0;
}

