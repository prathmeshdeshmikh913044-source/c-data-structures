#include <stdio.h>
#define MAX 100
int main(void) {
    int n, a[MAX]; long long sum = 0;
    printf("How many elements (1-%d)? ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; ++i) {
        printf("a[%d] = ", i);
        if (scanf("%d", &a[i]) != 1) return 1;
        sum += a[i];
    }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / n);
    return 0;
}
