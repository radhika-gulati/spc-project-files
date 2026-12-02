#include <stdio.h>

int main() {
    char name[30];
    int age;
    float m1, m2, m3;

    printf("Enter Name, Age and 3 Subject Marks: ");
    scanf("%s %d %f %f %f", name, &age, &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.1f, %.1f, %.1f\n", m1, m2, m3);
    return 0;
}