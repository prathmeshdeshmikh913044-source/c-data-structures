#include <stdio.h>
int main(void) {
    int terms;
    unsigned long long a = 0, b = 1;
    printf("Number of terms (1-93): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 93) return 1;
    for (int i = 0; i < terms; ++i) {
        printf("%llu%s", a, i + 1 == terms ? "\n" : " ");
        unsigned long long next = a + b;
        a = b; b = next;
    }
    return 0;
}
