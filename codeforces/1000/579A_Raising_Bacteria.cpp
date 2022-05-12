/*
>>      10.5.22 dreamy
<<      11.5.22 speacial
>>      12.5.22 inferior
*/

#include<stdio.h>
int main(){
    int s, p=0;
    scanf("%d", &s);
    while(s){
        if(s&1) p++;
        s>>=1;
    }
    printf("%d", p);
    return 0;
}
