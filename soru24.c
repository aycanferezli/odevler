#include <stdio.h>

int main() {
    int sayi, rakam;
    int adet[10] = {0};

    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    if (sayi == 0) {
        adet[0] = 1;
    }

    while (sayi != 0) {
        rakam = sayi % 10;

        if (rakam < 0)
            rakam = -rakam;

        adet[rakam]++;

        sayi = sayi / 10;
    }

    for (int i = 0; i < 10; i++) {
        if (adet[i] > 0) {
            printf("%d rakami %d kez gecti.\n", i, adet[i]);
        }
    }

    return 0;
}