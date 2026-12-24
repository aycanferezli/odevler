#include <stdio.h>
int main (){
    int sayi;

    printf("Bir sayi giriniz:");
    scanf("%d", &sayi);

    for(int i = sayi; i >= 1; i--){
        printf("%d\n", i);
    }
    return 0;
}