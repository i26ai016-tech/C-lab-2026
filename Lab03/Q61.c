#include <stdio.h>
int palindrome(int n) {
    int original = n, rev = 0;
    while (n > 0) { rev = rev * 10 + n % 10; n /= 10; }
    return original == rev;
}
int main() {
    int n;
    printf("Enter number: "); scanf("%d", &n);
    if (palindrome(n)) printf("Palindrome");
    else printf("Not palindrome");
    return 0;
}
