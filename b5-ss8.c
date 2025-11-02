#include <stdio.h>

int main() {
    int a[5] = {12, 45, 7, 23, 19};
    int i;
    int max = a[0];
    int min = a[0];

    for (i = 1; i < 5; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    printf("Cac phan tu trong mang: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    printf("\nPhan tu lon nhat: %d", max);
    printf("\nPhan tu nho nhat: %d", min);

    return 0;
}


