#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    ll x = 1, y;
    for(int i = 0 ; i < n ; i++){
        cin >> y;
        x *= y;
    }
    if(2023 % x == 0){
        cout << "YES\n";
        y = 2023 / x;
        cout << y << ' ';
        while(--k) cout << 1 << ' ';
    } else cout << "NO";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
