#include <stdio.h>
int main (){
    int sayi, faktoriyel=1;

    printf("Bir sayi giriniz:");
    scanf("%d", &sayi);

    for(int i = 1; i <= sayi; i++){
        faktoriyel=faktoriyel*i;
    }
    printf("%d\n", faktoriyel);
    return 0;
}