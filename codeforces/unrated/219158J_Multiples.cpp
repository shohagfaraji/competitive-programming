#include<stdio.h>
int main(){
    int a, s;
    scanf("%d%d", &a, &s);

    if(a%s==0 || s%a==0) printf("Multiples\n");
    else printf("No Multiples\n");

    return 0;
}
