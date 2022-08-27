#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool odd(ll x){
    return (x % 2);
}

void Solve(){
    ll n;
    cin >> n;

    if(!n) cout << 0 << '\n';
    else cout << (odd(n) ? (n + 1) / 2 : n + 1) << '\n';
}

int main(){
    
    Solve();

    return 0;
}
