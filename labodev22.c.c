#include <stdio.h>

int main() {
    int sayi, ilk, son, orta, temp;
    int carpan = 1, yeniSayi;

    printf("Bir tam sayi girin: ");
    scanf("%d", &sayi);

    if (sayi < 10) {
        printf("Yeni sayi: %d\n", sayi);
    } else {
        son = sayi % 10;

        temp = sayi;
        while (temp >= 10) {
            temp = temp / 10;
            carpan = carpan * 10;
        }
        ilk = temp;

        orta = (sayi % carpan) / 10;
        yeniSayi = son * carpan + orta * 10 + ilk;

        printf("Yeni sayi: %d\n", yeniSayi);
    }

    return 0;
}