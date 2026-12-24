#include <stdio.h>

int main() {
    int n, i;

    printf("Bir n sayisi girin: ");
    scanf("%d", &n);

    printf("%d'den 1'e kadar sayilar:\n", n);

    for (i = n; i >= 1; i--) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}