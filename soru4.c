#include <stdio.h>
int main() {
     float sicaklik;

    printf("Bir sicaklik giriniz: ");
    scanf("%f", &sicaklik);

    if (sicaklik <= 0 ){
        printf("donma noktasinin altindadir");
    } else {
        printf("donma noktasinin üstündedir");
    }
    return 0;
}