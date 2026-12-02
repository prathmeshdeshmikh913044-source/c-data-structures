#include <stdio.h>
int main(void) {
    int n;
    long long value, reversed = 0;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) return 1;
    value = n;
    while (value != 0) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }
    printf("Reversed = %lld\n", reversed);
    return 0;
}
