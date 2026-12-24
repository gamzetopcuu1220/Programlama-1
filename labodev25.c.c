#include <stdio.h>

int main() {
    int sayi1, sayi2, i, kucuk, ebob = 1;

    printf("Birinci sayiyi girin: ");
    scanf("%d", &sayi1);

    printf("Ikinci sayiyi girin: ");
    scanf("%d", &sayi2);

    if (sayi1 < sayi2) {
        kucuk = sayi1;
    } else {
        kucuk = sayi2;
    }

    for (i = 1; i <= kucuk; i++) {
        if (sayi1 % i == 0 && sayi2 % i == 0) {
            ebob = i;
        }
    }

    printf("%d ve %d sayilarinin EBOB'u: %d\n", sayi1, sayi2, ebob);

    return 0;
}