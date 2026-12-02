#include <stdio.h>
int main(void) {
    char name[80];
    int age;
    printf("Enter your name: ");
    if (scanf("%79s", name) != 1) return 1;
    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) return 1;
    printf("Name: %s\nAge: %d\n", name, age);
    return 0;
}
