#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, b, c;
    cin >> n >> b >> c;
    if(b == 0){
        if(c >= n){
            cout << n;
        } else if(c >= max(0ll, n-2)){
            cout << n-1;
        } else {
            cout << -1;
        }
    } else {
        ll smlr, x;
        x = (n - c + b - 1) / b;
        smlr = max(0ll, x);
        cout << (n - smlr);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
