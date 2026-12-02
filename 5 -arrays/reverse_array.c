#include <stdio.h>
#define MAX 100
int main(void) {
    int n, a[MAX];
    printf("Number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 1;
    for (int left = 0, right = n - 1; left < right; ++left, --right) {
        int temp = a[left]; a[left] = a[right]; a[right] = temp;
    }
    for (int i = 0; i < n; ++i) printf("%d%s", a[i], i + 1 == n ? "\n" : " ");
    return 0;
}
