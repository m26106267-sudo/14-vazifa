#include <stdio.h>

int main() {
    int a[5];

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Teskari tartibda: ");
    for (int i = 4; i >= 0; i--) {
        printf("%d ", a[i]);
    }

    return 0;
}
