#include <stdio.h>

int main() {
    int a = 10, b = 3;
    short int s = 5;
    long int l = 50000;
    float f = 4.5;
    double d = 12.345;
    char c = 'R';

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of float: %zu bytes\n", sizeof(f));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Size of char: %zu byte\n", sizeof(c));
    printf("Sum = %d, Product = %d\n", a + b, a * b);
    return 0;
}