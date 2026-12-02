#include <stdio.h>
double power(double base, int exponent) {
    double result = 1.0;
    int count = exponent < 0 ? -exponent : exponent;
    for (int i = 0; i < count; ++i) result *= base;
    return exponent < 0 ? 1.0 / result : result;
}
int main(void) {
    double base; int exponent;
    printf("Enter base and integer exponent: ");
    if (scanf("%lf %d", &base, &exponent) != 2) return 1;
    if (base == 0.0 && exponent < 0) { puts("Undefined result."); return 1; }
    printf("Result = %.6g\n", power(base, exponent));
    return 0;
}
