#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x;
    cin >> x;
    ll y = x / 11;
    ll z = x % 11;
    cout << (10 * z <= y ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
