#include <stdio.h>
#include <string.h>

int main() {
    char cumle[200], kelime[50];
    int i, j = 0;
    int ve = 0, ali = 0;

    printf("Bir cumle giriniz: ");
    fgets(cumle, sizeof(cumle), stdin);

    for (i = 0; i <= strlen(cumle); i++) {

        if (cumle[i] == ' ' || cumle[i] == '\n'
            || cumle[i] == '\0' || cumle[i] == ','
            || cumle[i] == '.') {

            kelime[j] = '\0';

            if (strcmp(kelime, "ve") == 0)
                ve++;

            if (strcmp(kelime, "Ali") == 0)
                ali++;

            j = 0;
        }
        else {
            kelime[j] = cumle[i];
            j++;
        }
    }

    printf("Ve sayisi: %d\n", ve);
    printf("Ali sayisi: %d\n", ali);

    return 0;
}