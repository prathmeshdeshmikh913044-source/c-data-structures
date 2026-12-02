#include <stdio.h>
#define PI 3.141592653589793
int main(void) {
    double radius;
    printf("Enter radius: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        puts("Enter a non-negative radius."); return 1;
    }
    printf("Area = %.2f\n", PI * radius * radius);
    return 0;
}
