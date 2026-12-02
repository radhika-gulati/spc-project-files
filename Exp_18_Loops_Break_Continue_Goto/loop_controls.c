#include <stdio.h>

int main() {
    int i, a = 0, b = 1, next, n = 10, sum = 0;

    printf("(a) First 10 Fibonacci: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }

    for (i = 2; i <= n; i += 2) sum += i;
    printf("\n(b) Sum of even numbers till %d = %d\n", n, sum);

    printf("(c) Loop with continue, break, goto: ");
    for (i = 1; i <= 6; i++) {
        if (i == 2) continue;
        if (i == 5) goto stop;
        printf("%d ", i);
    }
stop:
    printf("\nExited loop using goto!\n");
    return 0;
}