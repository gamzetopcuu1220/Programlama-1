#include <stdio.h>
#include <string.h>

int main() {
    char ad[50], soyad[50], tamAd[100];
    int uzunluk, i;

    printf("Adinizi girin: ");
    scanf("%49s", ad);

    printf("Soyadinizi girin: ");
    scanf("%49s", soyad);

    // 1. strcpy: Adı tamAd dizisine kopyala
    strcpy(tamAd, ad);

    // 2. strcat: Araya boşluk ve ardından soyadı ekle
    strcat(tamAd, " ");
    strcat(tamAd, soyad);

    // 3. strlen: Toplam karakter uzunluğunu bul
    uzunluk = strlen(tamAd);

    printf("\nTam Ad: %s\n", tamAd);
    printf("Tersten: ");

    // Dizinin son indeksinden (uzunluk - 1) başlayıp 0'a kadar yazdır
    for (i = uzunluk - 1; i >= 0; i--) {
        printf("%c", tamAd[i]);
    }
    printf("\n");

    return 0;
}