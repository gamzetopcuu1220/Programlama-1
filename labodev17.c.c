#include <stdio.h>

int main() {
    int n, i;
    float toplam = 0.0;

    printf("Bir n dogal sayisi girin: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2) {
        toplam = toplam + (1.0 / i);
    }

    printf("Sonuc (S): %.2f\n", toplam);

    return 0;
}