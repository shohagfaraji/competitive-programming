#include<stdio.h>

int main(){
    int x, y, z, a, b, c, d, e;
    scanf("%d%d%d", &x, &y, &z);
    
    a = x + y * z;
    b = x * (y + z);
    c = x * y * z;
    d = (x + y) * z;
    e = x + y + z;
    
    if(a >= b && a >= c && a >= d && a >= e) printf("%d", a);
    else if(b >= a && b >= c && b >= d && b >= e) printf("%d", b);
    else if(c >= b && c >= a && c >= d && c >= e) printf("%d", c);
    else if(d >= a && d >= b && d >= c && d >= e) printf("%d", d);
    else printf("%d", e);
    
    return 0;
    
}