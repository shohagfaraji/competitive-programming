#include<stdio.h>

int main(){
    int n, m, flag = 0;
    int a[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};
    scanf("%d%d", &n, &m);
    
    for(int i = 0 ; i < 15 ; i++){
        if(a[i] == n && a[i+1] == m) flag = 1;
    }
    if(flag) printf("YES");
    else printf("NO");
    
    return 0;
}