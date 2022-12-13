#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int m, s, x, i, mx = -1;
    cin >> m >> s;
    for(i = 0 ; i < m ; i++){
        cin >> x;
        if(x > mx) mx = x;
        s += x;
    }
    bool ck = 0;
    for(int i = mx ; i < 1000 ; i++){
        if(((i * (i + 1)) / 2) == s){
            ck = 1;
            break;
        }
    }
    ck ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
