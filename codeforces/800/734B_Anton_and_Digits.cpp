#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll k2, k3, k5, k6;
    cin >> k2 >> k3 >> k5 >> k6;
    int x = min({k2, k5, k6}), y;
    y = min(k2 - x, k3);
    cout << x * 256 + y * 32 << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
