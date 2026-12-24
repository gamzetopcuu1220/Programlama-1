#include <stdio.h>

int main() {
    int low, high, step, i;

    printf("LOW (baslangic) degerini girin: ");
    scanf("%d", &low);

    printf("HIGH (bitis) degerini girin: ");
    scanf("%d", &high);

    printf("STEP (artis miktari) degerini girin: ");
    scanf("%d", &step);

    printf("\n%d ile %d arasinda %d'er artarak sayilar:\n", low, high, step);

    for (i = low; i <= high; i += step) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}