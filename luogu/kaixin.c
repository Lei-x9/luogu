#include <stdio.h>
#include <stdlib.h>

int n, m, a[101], b[101], maxn = -1;

int max(int a, int b) {
    return a > b ? a : b;
}

void dfs(int a1, int b1, int sum, int x) {
    if (x <= 0) {
        maxn = max(maxn, sum - a[a1 - 1] * b[b1 - 1]);
        return;
    }
    if (a1 > m) {
        maxn = max(maxn, sum);
        return;
    }
    dfs(a1 + 1, b1 + 1, sum + a[a1] * b[b1], x - a[a1]);
    dfs(a1 + 1, b1 + 1, sum, x);
}

int main() {
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= m; i++) {
        scanf("%d %d", &a[i], &b[i]);
    }
    dfs(1, 1, 0, n);
    printf("%d\n", maxn);
    return 0;
}