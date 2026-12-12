#include <stdio.h>

int main() {
    int a[10], son, sanoq = 0;

    for (int i = 0; i < 10; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Qidiriladigan sonni kiriting: ");
    scanf("%d", &son);

    for (int i = 0; i < 10; i++) {
        if (a[i] == son) {
            sanoq++;
        }
    }

    printf("%d soni massivda %d marta qatnashgan.", son, sanoq);

    return 0;
}
