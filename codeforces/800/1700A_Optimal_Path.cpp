#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, m;
    cin >> n >> m;
    ll p = (m * (m + 1)) / 2, q;
    q = m * ((n * (n + 1)) / 2) - m;
    cout << p + q << '\n';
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
