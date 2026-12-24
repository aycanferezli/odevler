#include <stdio.h>
int main(){
    int low, high, number;

    printf("low degeri giriniz:");
    scanf("%d", &low);

    printf("high degeri giriniz:");
    scanf("%d" , &high);

    printf("number degeri giriniz:");
    scanf("%d", &number);

    for ( int i= low; i<=high; i++) {
        if( i % number == 0 ) {
            printf( "%d\n" , i );
        }
    }

    return 0;


}