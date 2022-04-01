#include<stdio.h>
#define Y printf("Yes\n")

int main(){
    int x, y, z;
    char a, b;

    scanf("%d %c%d %c%d", &x, &a, &y, &b, &z);

    if(a == '+'){
        int p = x + y;
        if(p == z) Y;
        else printf("%d\n", p);
    }

    if(a == '-'){
        int p = x - y;
        if(p == z) Y;
        else printf("%d\n", p);
    }

    if(a == '*'){
        int p = x * y;
        if(p == z) Y;
        else printf("%d\n", p);
    }
    return 0;
}
