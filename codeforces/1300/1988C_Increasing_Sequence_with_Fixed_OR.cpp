#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n;
    cin >> n;
    vector<ll> a;
    a.push_back(n);
    for(ll i = 1 ; i <= n ; i<<=1){
        if((n&i) && (n^i)){
            a.push_back(n^i);
        }
    }
    reverse(full(a));
    cout << a.size() << '\n';
    for(ll &i : a)
        cout << i << ' ';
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
