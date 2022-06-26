#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll int n, k;
    cin >> n >> k;
    n = (n + 1) / 2;  //StRabbit
    if(k > n) cout << 2 * (k - n) << "\n";
    else cout << (2 * k) - 1 << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
