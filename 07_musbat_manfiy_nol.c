#include <stdio.h>

int main() {
    int a[5];
    int musbat = 0, manfiy = 0, nol = 0;

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < 5; i++) {
        if (a[i] > 0) {
            musbat++;
        } else if (a[i] < 0) {
            manfiy++;
        } else {
            nol++;
        }
    }

    printf("Musbat sonlar: %d\n", musbat);
    printf("Manfiy sonlar: %d\n", manfiy);
    printf("Nollar: %d\n", nol);

    return 0;
}
