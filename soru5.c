#include <stdio.h>
int main () {
   float Fahrenheit, Celsius;

    printf("Bir Fahrenheit degeri giriniz: ");
    scanf("%f", &Fahrenheit);

    Celsius = (Fahrenheit - 32) * 5.0f / 9.0f; 

    printf("Celsius: %.2f\n", Celsius);

    return 0;
}