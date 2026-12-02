#include <stdio.h>
#define MAX 10
int main(void) {
    int r, c, a[MAX][MAX], b[MAX][MAX];
    printf("Enter rows and columns (1-10): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > MAX || c < 1 || c > MAX) return 1;
    puts("Enter first matrix:");
    for (int i=0;i<r;i++) for (int j=0;j<c;j++) if (scanf("%d",&a[i][j])!=1) return 1;
    puts("Enter second matrix:");
    for (int i=0;i<r;i++) for (int j=0;j<c;j++) if (scanf("%d",&b[i][j])!=1) return 1;
    puts("Sum:");
    for (int i=0;i<r;i++) {
        for (int j=0;j<c;j++) printf("%d ", a[i][j]+b[i][j]);
        putchar('\n');
    }
    return 0;
}
