#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x;
    cin >> x;
    ll a = x >> 1;
    ll b = (x << 1) - a;
    if((a ^ b) == x && a + b == (x << 1)){
        cout << a << ' ' << b;
    } else {
        cout << -1;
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
