#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, x;
    cin >> n;
    ll mn = 0, s = 0;
    while(n--){
        cin >> x;
        s += x;
        mn = min(mn, s);
    }
    cout << s-(mn<<1);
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
