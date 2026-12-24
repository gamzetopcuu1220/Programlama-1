#include <stdio.h>

int main() {
    int n, i, faktoriyel = 1;

    printf("Faktoriyelini hesaplamak istediginiz sayiyi girin: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Hata: Negatif sayilarin faktoriyeli hesaplanamaz.\n");
    } else {
        for (i = 1; i <= n; i++) {
            faktoriyel = faktoriyel * i;
        }
        printf("%d! = %d\n", n, faktoriyel);
    }

    return 0;
}