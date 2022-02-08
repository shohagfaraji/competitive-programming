#include<stdio.h>
int main(){
    int a, s, d, f, mul, r  ;
    scanf("%d%d%d%d", &a, &s, &d, &f);
    mul=(a%100)*(s%100)*(d%100)*(f%100);
    r=mul%100;

    if(r>=0 && r<=9) printf("0%d", r);
    else printf("%d", r);

    return 0;

}
