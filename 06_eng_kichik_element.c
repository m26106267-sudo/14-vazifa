#include <stdio.h>

int main() {
    int a[5];

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    int min = a[0];
    for (int i = 1; i < 5; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }

    printf("Eng kichik son = %d", min);

    return 0;
}
