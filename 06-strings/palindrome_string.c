#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void) {
    char s[200];
    printf("Enter a word: ");
    if (scanf("%199s", s) != 1) return 1;
    size_t n = strlen(s); int palindrome = 1;
    for (size_t i = 0; i < n / 2; ++i)
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[n-1-i])) palindrome = 0;
    puts(palindrome ? "Palindrome" : "Not a palindrome");
    return 0;
}
