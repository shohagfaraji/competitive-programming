#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N = 1e9+7;
void Solve(){
    ll n, a, b;
    cin >> n;
    a = ((((n * (n + 1)) % N) * (4 * n - 1)) % N * 337) % N;
    cout << a << '\n';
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
