#include <stdio.h>

int main() {
    int a = 10, b = 4;
    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d\n", a+b, a-b, a*b, a/b);
    printf("Relational: a>b = %d, a==b = %d\n", a > b, a == b);
    printf("Logical: (a>5 && b<5) = %d\n", (a > 5 && b < 5));
    a += 5; // Assignment
    printf("Assignment (a+=5): a = %d\n", a);
    printf("Increment (++b): %d\n", ++b);
    printf("Bitwise (a & b): %d, (a | b): %d\n", a & b, a | b);
    return 0;
}