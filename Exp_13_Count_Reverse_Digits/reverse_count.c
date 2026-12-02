#include <stdio.h>

int main() {
    int n, count = 0, rev = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        count++;
        n = n / 10;
    }
    printf("Total digits = %d\n", count);
    printf("Reversed number = %d\n", rev);
    return 0;
}