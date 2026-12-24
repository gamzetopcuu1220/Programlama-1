#include <stdio.h>

int main() {
    float sicaklik;

    printf("Sicaklik degerini girin (Celsius): ");
    scanf("%f", &sicaklik);

    if (sicaklik < 0) {
        printf("Sicaklik donma noktasinin altinda.\n");
    } else if (sicaklik > 0) {
        printf("Sicaklik donma noktasinin ustunde.\n");
    } else {
        printf("Sicaklik tam donma noktasinda (0 C).\n");
    }

    return 0;
}