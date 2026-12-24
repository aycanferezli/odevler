#include <stdio.h>
int main (){
    int ilksayi, ters=0;
    int a, kalan;

    printf("bir sayi giriniz : ");
    scanf("%d" , &a);

    ilksayi = a;

    while(a > 0){
        kalan = a % 10;
        ters = ters *10 + kalan;
        a = a / 10;
    }
    if( ilksayi == ters){
        printf("polindrom sayidir");
    } else {
        printf("polindrom sayi degildir");
    }
    return 0;
    
}