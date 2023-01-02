#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll a, b, k, c;
    cin >> a >> b >> k;
    (a * b) - 1 == k ? Y : N;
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
