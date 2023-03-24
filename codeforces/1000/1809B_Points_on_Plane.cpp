#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, m;
    cin >> n;
    m = sqrt(n);
    cout << (m * m == n ? m - 1 : m) << '\n';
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
