#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll l, r, ans = 0;
    cin >> l >> r;
    int d = 0;
    for(int i = l ; i <= r ; i+=ans) ans++;
    cout << ans;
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
