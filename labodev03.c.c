#include <stdio.h>

int main() {
    float yaricap, alan;
    const float PI = 3.14159;

    printf("Dairenin yaricapini girin: ");
    scanf("%f", &yaricap);

    alan = PI * yaricap * yaricap;

    printf("Dairenin alani: %.2f\n", alan);

    return 0;
}