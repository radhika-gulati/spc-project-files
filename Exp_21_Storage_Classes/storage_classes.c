#include <stdio.h>

int extVar = 50; // extern variable

void counter() {
    static int s = 0; // retains value across calls
    s++;
    printf("Static s = %d\n", s);
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int extVar;

    printf("Auto a = %d\n", a);
    printf("Register r = %d\n", r);
    printf("Extern extVar = %d\n", extVar);
    counter();
    counter();
    return 0;
}