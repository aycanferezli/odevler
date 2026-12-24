#include <stdio.h>

int main() {
    char metin[201], temiz[201], ters[201], mesaj[201];
    int i, j = 0;

    printf("Metin giriniz: ");
    fgets(metin, 201, stdin);

    for (i = 0; metin[i] != '\0'; i++) {
        if ((metin[i] >= 'A' && metin[i] <= 'Z') ||
            (metin[i] >= 'a' && metin[i] <= 'z')) {
            temiz[j] = metin[i];
            j++;
        }
    }
    temiz[j] = '\0';

    for (i = 0; i < j; i++) {
        ters[i] = temiz[j - 1 - i];
    }
    ters[j] = '\0';

    for (i = 0; i < j; i++) {
        if (ters[i] == 'A') {
            mesaj[i] = 'Z';
        }
        else if (ters[i] == 'a') {
            mesaj[i] = 'z';
        }
        else {
            mesaj[i] = ters[i] - 1;
        }
    }
    mesaj[j] = '\0';

    printf("Temiz Metin : %s\n", temiz);
    printf("Ters Metin  : %s\n", ters);
    printf("Cozulen Mesaj : %s\n", mesaj);

    return 0;
}