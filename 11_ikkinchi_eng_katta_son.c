#include <stdio.h>

int main() {
    int a[5];

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
    }

    int engKatta = a[0];
    for (int i = 1; i < 5; i++) {
        if (a[i] > engKatta) {
            engKatta = a[i];
        }
    }

    int ikkinchi = 0;
    int topildi = 0;

    for (int i = 0; i < 5; i++) {
        if (a[i] < engKatta) {
            if (topildi == 0 || a[i] > ikkinchi) {
                ikkinchi = a[i];
                topildi = 1;
            }
        }
    }

    if (topildi == 1) {
        printf("Ikkinchi eng katta son = %d", ikkinchi);
    } else {
        printf("Massivda kamida ikkita turli qiymat bo'lishi kerak.");
    }

    return 0;
}
