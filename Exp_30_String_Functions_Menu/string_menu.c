#include <stdio.h>
#include <string.h>

int main() {
    char s1[40] = "Hello", s2[40] = "World", copy[40];
    int choice;

    printf("1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: printf("Length = %zu\n", strlen(s1)); break;
        case 2: strcat(s1, s2); printf("Concat = %s\n", s1); break;
        case 3: strcpy(copy, s1); printf("Copied = %s\n", copy); break;
        case 4: printf("Compare = %d\n", strcmp(s1, s2)); break;
        case 5: printf("Reverse = %s\n", strrev(s1)); break;
        default: printf("Invalid Choice\n");
    }
    return 0;
}