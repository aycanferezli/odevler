#include <stdio.h>

int main() {
    int LOW = 3;
    int HIGH = 9;
    int toplam = 0;

    for (int sayi = LOW; sayi <= HIGH; sayi++) {
        toplam =toplam + sayi;
    }

    printf("Toplam: %d\n", toplam);

    return 0;
}