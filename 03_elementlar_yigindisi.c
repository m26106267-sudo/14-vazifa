#include <stdio.h>

int main() {
    int a[5], sum = 0;

    for (int i = 0; i < 5; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Yigindi = %d", sum);

    return 0;
}
