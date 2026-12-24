#include <stdio.h>

int main() {
    int sayi, basamak, i;
    int sayac[10] = {0}; // 0'dan 9'a kadar tüm rakamların sayacı 0 ile başlar

    printf("Bir tam sayi girin: ");
    scanf("%d", &sayi);

    if (sayi == 0) {
        sayac[0] = 1;
    } else {
        if (sayi < 0) {
            sayi = -sayi; // Negatif sayıları pozitife çeviriyoruz
        }

        while (sayi > 0) {
            basamak = sayi % 10;
            sayac[basamak]++;
            sayi = sayi / 10;
        }
    }

    printf("\nRakamlarin tekrar sayisi (frekansi):\n");
    for (i = 0; i < 10; i++) {
        if (sayac[i] > 0) {
            printf("%d rakami: %d kez\n", i, sayac[i]);
        }
    }

    return 0;
}