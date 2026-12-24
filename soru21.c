#include <stdio.h> 
int main (){
    int sayi, ilk, son;

    printf("sayi giriniz : ");
    scanf("%d", &sayi);
    
    son = sayi % 10;
    ilk = sayi;

    while (ilk >= 10){
        ilk = ilk /10;
    }
    printf("ilk basamak: %d\n" , ilk);
    printf("son basamak : %d\n " , son);
    return 0;
}