#include<stdio.h>

int main(){
    int n, m, c, c1 = 0, c2 = 0;
    scanf("%d", &n);

    for(int i = 0 ; i < n ; i++){
        scanf("%d%d", &m, &c);
        if(m > c) c1++;
        else if(m < c) c2++;
    }
    if(c1 > c2) printf("Mishka");
    else if(c1 == c2) printf("Friendship is magic!^^");
    else printf("Chris");

    return 0;
}
