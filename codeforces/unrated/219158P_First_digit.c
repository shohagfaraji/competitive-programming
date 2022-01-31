#include<stdio.h>
int main(){
    char j[5];
    scanf("%s", &j);

    if(j[0]%2==0) printf("EVEN\n");
    else printf("ODD\n");

    return 0;
}
