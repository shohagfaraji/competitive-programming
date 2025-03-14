#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll SmallestDivisor(ll n) {
    if(n % 2 == 0) return 2;
    for(ll i = 3; i * i <= n; i += 2) 
        if(n % i == 0) return i;
    return n;
}

void Solve() {
    ll n;
    cin >> n;
    if(n & 1) {
        ll d = SmallestDivisor(n);
        cout << 1 + ((n - d) >> 1);
    } else {
        cout << (n >> 1);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();
    cout << '\n';
    
    return 0;
}
