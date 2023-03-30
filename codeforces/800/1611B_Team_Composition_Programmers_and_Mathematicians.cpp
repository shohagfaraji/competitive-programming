#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll a, b;
    cin >> a >> b;
    if(a == b){
        cout << a / 2 << '\n';
        return;
    }
    if(a > b) swap(a, b);
    ll c = a * 3, s;
    if(b >= c) cout << a << '\n';
    else cout << (a + b) / 4 << '\n';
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
