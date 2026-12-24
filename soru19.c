#include <stdio.h>

int main(void) {
    int sayi;

    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", sayi, i, sayi * i);
    }

    return 0;
}