/*
Problem Statement
Given an array of integers where each element represents the number of pages in a book, and m students, allocate books such that each student gets at least one book and the maximum number of pages assigned to a student is minimized.

Books must be allocated in contiguous order.

Input Format
n m
n space-separated integers representing pages in books

Output Format
Print the minimum possible value of the maximum pages assigned to any student.

Sample Input
4 2
12 34 67 90

Sample Output
113

Explanation
One optimal allocation is:
Student 1: 12 + 34 + 67 = 113
Student 2: 90
Maximum pages = 113 (minimum possible).
*/

#include <stdio.h>
#include <stdlib.h>

int check(int* a, int n, int m, int mid) {
    int students = 1, sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > mid) return 0;
        if (sum + a[i] > mid) {
            students++;
            sum = a[i];
            if (students > m) return 0;
        } else {
            sum += a[i];
        }
    }
    return 1;
}

int main() {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) return 0;
    int* a = (int*)malloc(n * sizeof(int));
    int max_p = 0, total_p = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] > max_p) max_p = a[i];
        total_p += a[i];
    }

    if (m > n) {
        printf("-1\n");
        free(a);
        return 0;
    }

    int low = max_p, high = total_p, ans = total_p;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (check(a, n, m, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    printf("%d\n", ans);
    free(a);
    return 0;
}
