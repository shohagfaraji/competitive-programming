#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll r, b, d, p;
    cin >> r >> b >> d;
    ll x = max(r, b), y;
    y = (r + b) - x;
    p = x - y;
    double a = 1.0 * p / y;
    a <= d ? Y : N;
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
