#include<stdio.h>

int main(){
    int a[4], c = 0;
    
    for(int i = 0 ; i < 4 ; i++){
        scanf("%d", &a[i]);
    }
    if(a[0] == a[1] || a[0] == a[2] || a[0] == a[3]) c++;
    if(a[1] == a[2] || a[1] == a[3]) c++;
    if(a[2] == a[3]) c++;
    
    printf("%d", c);
    
    return 0;
}