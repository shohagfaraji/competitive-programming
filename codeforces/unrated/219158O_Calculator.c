#include<stdio.h>
int main(){
    int n , m;
    char s;
    ///simple calculator
    scanf("%d%c%d", &n, &s, &m);
    if(s=='+') printf("%d\n", n+m);
    else if(s=='-') printf("%d\n", n-m);
    else if(s=='*') printf("%d\n", n*m);
    else if(s=='/') printf("%d\n", n/m);

    return 0;
}