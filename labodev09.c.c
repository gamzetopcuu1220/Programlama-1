#include <stdio.h>

int main() {
    int low, high, number, i;

    printf("LOW (alt sinir) degerini girin: ");
    scanf("%d", &low);

    printf("HIGH (ust sinir) degerini girin: ");
    scanf("%d", &high);

    printf("NUMBER (bolen sayi) degerini girin: ");
    scanf("%d", &number);

    printf("%d ile %d arasinda %d sayisina tam bolunen sayilar:\n", low, high, number);

    for (i = low; i <= high; i++) {
        if (i % number == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}