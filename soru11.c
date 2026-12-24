#include <stdio.h>
int main (){
    float sayi, toplam=0, carpim=1;
    
    for (int i=1; i <= 10; i++){
        printf("%d. sayi giriniz :" , i);
        scanf("%f", &sayi);
        
        toplam = toplam + sayi;
        carpim= carpim * sayi;
    }
    printf("toplam : %f\n" , toplam);
    printf("carpim: %f\n" , carpim);

    return 0;

}