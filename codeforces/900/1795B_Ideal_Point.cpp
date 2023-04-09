#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    int l, r;
    bool lk = 0, rk = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> l >> r;
        if(l == k) lk = 1;
        if(r == k) rk = 1;
    }
    (lk && rk) ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}