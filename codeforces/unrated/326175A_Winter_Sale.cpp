#include <stdio.h>

int main(){
    float x, y, z, a;
    scanf("%f%f", &x, &y);

    a = (100 - x) / 100;
    z = y / a;

    printf("%.2f", z);

    return 0;
}