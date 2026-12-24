#include <stdio.h>

int main() {
    int sayi, i;

    printf("Carpim tablosunu gormek istediginiz sayiyi girin: ");
    scanf("%d", &sayi);

    printf("\n%d sayisinin carpim tablosu:\n", sayi);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", sayi, i, sayi * i);
    }

    return 0;
}