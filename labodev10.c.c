#include <stdio.h>

int main() {
    int a, b, c;

    printf("A sayisini girin: ");
    scanf("%d", &a);

    printf("B sayisini girin: ");
    scanf("%d", &b);

    printf("C sayisini girin: ");
    scanf("%d", &c);

    if (a >= b && a >= c) {
        printf("En buyuk sayi: %d\n", a);
    } else if (b >= a && b >= c) {
        printf("En buyuk sayi: %d\n", b);
    } else {
        printf("En buyuk sayi: %d\n", c);
    }

    return 0;
}