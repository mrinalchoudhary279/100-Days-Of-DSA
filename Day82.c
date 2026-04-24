// Upper Bound Lower Bound Implementation

#include <stdio.h>
#include <stdlib.h>

int lb(int* a, int n, int x) {
    int l = 0, r = n - 1, ans = n;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] >= x) {
            ans = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    return ans;
}

int ub(int* a, int n, int x) {
    int l = 0, r = n - 1, ans = n;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] > x) {
            ans = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    return ans;
}

int main() {
    int n, x, i;
    if (scanf("%d", &n) != 1) return 0;
    int* a = (int*)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);

    printf("%d %d\n", lb(a, n, x), ub(a, n, x));

    free(a);
    return 0;
}
