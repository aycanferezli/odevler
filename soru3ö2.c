#include <stdio.h>

int main() {
    char s1[101], s2[101];
    int i, j, uzunluk1 = 0, uzunluk2 = 0;
    int eslesen = 0, indeks = -1, ayni = 1;
    int uzun, sayac;
    double oran;

    printf("Birinci String: ");
    if (scanf("%100s", s1) != 1) return 0;

    printf("Ikinci String: ");
    if (scanf("%100s", s2) != 1) return 0;

    while (s1[uzunluk1] != '\0') {
        uzunluk1++;
    }

    while (s2[uzunluk2] != '\0') {
        uzunluk2++;
    }

    for (i = 0; i < uzunluk1 && i < uzunluk2; i++) {
        if (s1[i] == s2[i]) {
            eslesen++;
        }
        else {
            ayni = 0;
        }
    }

    if (uzunluk1 != uzunluk2) {
        ayni = 0;
    }

    for (i = 0; i <= uzunluk1 - uzunluk2; i++) {
        sayac = 0;

        for (j = 0; j < uzunluk2; j++) {
            if (s1[i + j] == s2[j]) {
                sayac++;
            }
            else {
                break;
            }
        }

        if (sayac == uzunluk2) {
            indeks = i;
            break;
        }
    }

    if (uzunluk1 > uzunluk2) {
        uzun = uzunluk1;
    }
    else {
        uzun = uzunluk2;
    }

    if (uzun > 0) {
        oran = (double)eslesen / uzun * 100;
    }
    else {
        oran = 0;
    }

    printf("Birinci String Uzunlugu: %d\n", uzunluk1);
    printf("Ikinci String Uzunlugu: %d\n", uzunluk2);
    printf("Eslesen Karakter Sayisi: %d\n", eslesen);

    if (ayni == 1) {
        printf("Stringler Ayni Mi: Evet\n");
    }
    else {
        printf("Stringler Ayni Mi: Hayir\n");
    }

    if (indeks != -1) {
        printf("Alt String Bulundu Mu: Evet\n");
        printf("Baslangic Indeksi: %d\n", indeks);
    }
    else {
        printf("Alt String Bulundu Mu: Hayir\n");
    }

    printf("Benzerlik Orani: %%%.2f\n", oran);

    return 0;
}