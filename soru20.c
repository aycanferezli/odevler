#include <stdio.h>

int main(void) {
    int sayi;
    int basamak = 0;

    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    if (sayi == 0) {
        basamak = 1;
    } else {
        while (sayi != 0) {
            sayi = sayi / 10;
            basamak++;
        }
    }

    printf("Basamak sayisi: %d\n", basamak);

    return 0;
}