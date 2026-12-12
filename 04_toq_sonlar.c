#include <stdio.h>

int main() {
    int a[5];

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Toq sonlar: ");
    for (int i = 0; i < 5; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
