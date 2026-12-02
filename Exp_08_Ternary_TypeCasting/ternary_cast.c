#include <stdio.h>

int main() {
    int a = 15, b = 42, c = 28, max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, %d = %d\n", a, b, c, max);

    int x = 7, y = 2;
    float res = (float)x / y; // int to float casting
    char ch = (char)65;       // int to char casting
    printf("Type cast float: %.2f\n", res);
    printf("Type cast char (65): %c\n", ch);
    return 0;
}