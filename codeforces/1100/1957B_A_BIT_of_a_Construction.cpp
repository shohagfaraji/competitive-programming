#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, k, x, y;
    cin >> n >> k;
    x = 0;
    for(int i = 0 ; x + (1<<i) <= k ; i++){
        x += (1<<i);
    }
    if(n != 1){
        y = k - x;
        cout << x << ' ' << y << ' ';
        while(--n - 1) cout << 0 << ' ';
    } else cout << k;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
