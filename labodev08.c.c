#include <stdio.h>

int main() {
    int low, high, i, toplam = 0;

    printf("LOW (alt sinir) degerini girin: ");
    scanf("%d", &low);

    printf("HIGH (ust sinir) degerini girin: ");
    scanf("%d", &high);

    for (i = low; i <= high; i++) {
        toplam = toplam + i; // Kısaca: toplam += i;
    }

    printf("%d ile %d arasindaki sayilarin toplami: %d\n", low, high, toplam);

    return 0;
}