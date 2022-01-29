#include<stdio.h>
int main(){
    ///define
    long long int x, y, a, s, m;
    scanf("%lld%lld", &x, &y);
    a=x+y;
    m=x*y;
    s=x-y;
    printf("%lld + %lld = %lld\n%lld * %lld = %lld\n%lld - %lld = %lld\n", x, y, a, x, y, m, x, y, s);

    return 0;
}
