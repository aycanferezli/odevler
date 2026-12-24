#include <stdio.h>
int main () {
    float feet, santimetre;

    printf("Bir feet degeri giriniz: ");
    scanf("%f", &feet);

    santimetre = feet * 30.48f;

    printf("santimetre: %.2f\n", santimetre);

    return 0;


}