#include <stdio.h>
#define PI 3.14

/* Program to demonstrate #define macro and comments */
int main() {
    float r = 5.0, area;
    // Calculate area using macro constant PI
    area = PI * r * r;
    printf("Radius = %.1f\n", r);
    printf("Area of Circle = %.2f\n", area);
    return 0;
}