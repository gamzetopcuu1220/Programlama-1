#include <stdio.h>

int main() {
    int n, i = 0, j;
    int binary[32];

    printf("Onluk (decimal) tabanda bir sayi girin: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Ikilik (binary) karsiligi: 0\n");
    } else {
        while (n > 0) {
            binary[i] = n % 2;
            n = n / 2;
            i++;
        }

        printf("Ikilik (binary) karsiligi: ");
        for (j = i - 1; j >= 0; j--) {
            printf("%d", binary[j]);
        }
        printf("\n");
    }

    return 0;
}