#include <stdio.h>

int main() {
    char metin[201], temiz[201], enUzun[201] = "";
    int i, j = 0, k;
    int sayi = 0, uzunluk = 0, max = 0, baslangic = 0;

    printf("Metin giriniz: ");
    fgets(metin, 201, stdin);

    for (i = 0; metin[i] != '\0'; i++) {
        if (metin[i] >= 'A' && metin[i] <= 'Z') {
            temiz[j] = metin[i] + 32;
            j++;
        }
        else if (metin[i] >= 'a' && metin[i] <= 'z') {
            temiz[j] = metin[i];
            j++;
        }
        else if (metin[i] == ' ') {
            if (j > 0 && temiz[j - 1] != ' ') {
                temiz[j] = ' ';
                j++;
            }
        }
    }

    if (j > 0 && temiz[j - 1] == ' ') {
        j--;
    }

    temiz[j] = '\0';

    for (i = 0; i <= j; i++) {
        if (temiz[i] != ' ' && temiz[i] != '\0') {
            if (uzunluk == 0) {
                baslangic = i;
            }
            uzunluk++;
        }
        else if (uzunluk > 0) {
            sayi++;

            if (uzunluk > max) {
                max = uzunluk;

                for (k = 0; k < uzunluk; k++) {
                    enUzun[k] = temiz[baslangic + k];
                }

                enUzun[k] = '\0';
            }

            uzunluk = 0;
        }
    }

    printf("Temizlenmis Metin: %s\n", temiz);
    printf("Kelime Sayisi: %d\n", sayi);
    printf("En Uzun Kelime: %s\n", enUzun);
    printf("Kelime Uzunlugu: %d\n", max);

    return 0;
}