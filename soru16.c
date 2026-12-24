#include <stdio.h>
int main (){
    int toplam=0;

    for( int i=1000; i <= 2000; i++){
        if( i %2 ==0){
            printf("%d\n", i);
            toplam=toplam+i;
        }
    }
    printf("toplam: %d", toplam);
    return 0;


}