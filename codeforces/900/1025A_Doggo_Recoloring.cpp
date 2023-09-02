#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct manchitro{
    int second = 0;
};

void Solve(){
    manchitro m[26];
    int n, i;
    char s[n];
    scanf("%d%s", &n, s);
    if(n == 1){
        printf("Yes\n");
        return;
    }
    bool ck = false;
    for(i = 0 ; i < n ; i++){
        m[s[i]-'a'].second++;
        if(m[s[i]-'a'].second > 1){
            ck = true;
            break;
        }
    }
    printf(ck ? "Yes" : "No");
}

int main(){

    int ts = 1;
    while(ts--){
        Solve();
    }

    return 0;
}
