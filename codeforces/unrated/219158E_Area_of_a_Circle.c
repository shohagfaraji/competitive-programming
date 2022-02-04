#include<stdio.h>
int main(){
    double a, r, d = 3.141592653;
    scanf("%lf", &r);

    a=d*r*r;
    printf("%.11g\n", a);

    return 0;
}
