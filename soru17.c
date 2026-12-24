#include <stdio.h>
int main(){
    int sayi;
    double toplam =0.0;

    printf("Bir sayi giriniz:");
    scanf("%d" , &sayi);

    for (int i=2; i <= sayi; i+2){
        toplam = toplam + 1.0 / i;
    }
    printf("toplam: %d\n" , toplam);

    return 0;
    
}