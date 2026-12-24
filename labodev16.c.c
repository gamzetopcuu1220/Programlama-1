#include <stdio.h>

int main() {
    int i, toplam = 0;

    printf("1000 ile 2000 arasindaki cift sayilar:\n");

    for (i = 1000; i <= 2000; i += 2) {
        printf("%d ", i);
        toplam = toplam + i; // Kısaca: toplam += i;
    }

    printf("\n\nGenel Toplam: %d\n", toplam);

    return 0;
}