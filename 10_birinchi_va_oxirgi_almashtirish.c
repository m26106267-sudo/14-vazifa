#include <stdio.h>

int main() {
    int a[5], vaqtincha;

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    vaqtincha = a[0];
    a[0] = a[4];
    a[4] = vaqtincha;

    printf("Yangi massiv: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
