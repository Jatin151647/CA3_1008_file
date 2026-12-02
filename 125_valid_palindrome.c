/* LeetCode 125 — Valid Palindrome
   Local input: one full line of text. */
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool isPalindrome(char *s) {
    int left = 0, right = (int)strlen(s) - 1;
    while (left < right) {
        unsigned char a = (unsigned char)s[left], b = (unsigned char)s[right];
        if (!isalnum(a)) { ++left; continue; }
        if (!isalnum(b)) { --right; continue; }
        if (tolower(a) != tolower(b)) return false;
        ++left; --right;
    }
    return true;
}

int main(void) {
    char text[10000];
    if (!fgets(text, sizeof(text), stdin)) return 1;
    text[strcspn(text, "\r\n")] = '\0';
    puts(isPalindrome(text) ? "true" : "false");
    return 0;
}
