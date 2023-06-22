#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int &i : v) cin >> i;
    ll s = accumulate(full(v), 0ll);
    ll gcd = 1, t = 0;
    for(int i = 0 ; i < n - 1 ; i++){
        t += v[i];
        s -= v[i];
        gcd = max(gcd, __gcd(s, t));
    }
    cout << gcd << '\n';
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
