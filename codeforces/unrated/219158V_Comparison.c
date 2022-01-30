#include<stdio.h>
int main(){
    int x , y ;
    char s, k;

    scanf("%d%c%c%d", &x, &k, &s, &y);

    if(x>y && s=='>') printf("Right");
    else if(x<y && s=='<') printf("Right");
    else if(x==y && s=='=') printf("Right");
    else printf("Wrong");

    return 0;
}