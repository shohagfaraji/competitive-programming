#include<stdio.h>
int main(){
    long long int s, f, a, d;
    scanf("%lld%lld", &s, &f);

    a=s%10;
    d=f%10;

    printf("%lld\n", a+d);

    return 0;
}
