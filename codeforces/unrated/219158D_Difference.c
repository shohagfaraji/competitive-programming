#include<stdio.h>
int main(){
    long long int h, j , k, l, x;
    scanf("%lld%lld%lld%lld", &h , &j , &k , &l);

    x=(h*j)-(k*l);

    printf("Difference = %lld\n", x);

    return 0;
}
