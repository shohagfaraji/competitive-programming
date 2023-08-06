#include<stdio.h>

int max(int &a, int &b){
    return (a > b ? a : b);
}

int min(int &a, int &b){
    return (a < b ? a : b);
}

struct node{
    int x, y;
};

int main(){
    int test;
    scanf("%d", &test);
    for(; test-- ;){
        node a, b, c;
        scanf("%d%d", &a.x, &a.y);
        scanf("%d%d", &b.x, &b.y);
        scanf("%d%d", &c.x, &c.y);
        int ans = 1;
        if(a.x <= b.x && a.x <= c.x){
            ans += min(b.x, c.x) - a.x;
        }
        else if(a.x >= b.x && a.x >= c.x){
            ans += a.x - max(b.x, c.x);
        }
        if(a.y <= b.y && a.y <= c.y){
            ans += min(b.y, c.y) - a.y;
        }
        else if(a.y >= b.y && a.y>= c.y){
            ans += a.y - max(b.y, c.y);
        }
        printf("%d\n", ans);
    }
    return 0;
}
