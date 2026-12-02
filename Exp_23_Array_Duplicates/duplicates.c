#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 9, 2, 5};
    int n = 7, i, j;

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}