#include <stdio.h>

int main() {
    int a[5], son, topildi = 0;

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Qidiriladigan sonni kiriting: ");
    scanf("%d", &son);

    for (int i = 0; i < 5; i++) {
        if (a[i] == son) {
            topildi = 1;
            break;
        }
    }

    if (topildi == 1) {
        printf("Son massivda mavjud.");
    } else {
        printf("Son massivda mavjud emas.");
    }

    return 0;
}
