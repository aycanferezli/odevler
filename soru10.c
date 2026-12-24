#include <stdio.h>
int main(){
    float A, B, C;

    printf("A degeri icin sayi giriniz:");
    scanf("%f", &A);

    printf("B degeri icin sayi giriniz:");
    scanf("%f", &B);

    printf("C degeri icin sayi giriniz:");
    scanf("%f", &C);

    if( A >= B && A >= C){
        printf( " en buyuk : %f" , A);
    } else if ( B >= A && B >= C ){
        printf (" en buyuk : %f" , B);
    } else {
        printf(" en buyuk : %f", C);
    }
    return 0;
}