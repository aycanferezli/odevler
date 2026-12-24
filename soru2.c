#include <stdio.h>

int main() {
    double yaricap, alan;

    printf("Dairenin yaricapini girin: ");
    scanf("%lf", &yaricap);

    alan = 3.14159 * yaricap * yaricap;

    printf("Dairenin alani: %.2f\n", alan);

    return 0;
}