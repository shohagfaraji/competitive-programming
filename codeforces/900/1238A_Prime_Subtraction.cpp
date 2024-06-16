#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x, y;
    cin >> x >> y;
    cout << (!(x-y==1) ? "YES" : "NO");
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
