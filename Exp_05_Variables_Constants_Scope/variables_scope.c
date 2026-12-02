#include <stdio.h>

int globalVar = 100; // Global scope

int main() {
    const float PI = 3.14; // Constant
    int rollNo = 10;       // Local variable
    char grade = 'A';

    printf("Global Var = %d\n", globalVar);
    printf("Local Roll No = %d\n", rollNo);
    printf("Constant PI = %.2f\n", PI);
    printf("Grade = %c\n", grade);
    return 0;
}