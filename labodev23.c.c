#include <stdio.h>

int main() {
    int sayi, orijinal, ters = 0, basamak;

    printf("Bir tam sayi girin: ");
    scanf("%d", &sayi);

    orijinal = sayi;

    while (sayi != 0) {
        basamak = sayi % 10;
        ters = ters * 10 + basamak;
        sayi = sayi / 10;
    }

    if (orijinal == ters) {
        printf("%d bir palindrom sayidir.\n", orijinal);
    } else {
        printf("%d bir palindrom sayi degildir.\n", orijinal);
    }

    return 0;
}