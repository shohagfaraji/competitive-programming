#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

bool isPoss(vector<int>&a, ll m, int w){
    for(int i = 0 ; i < a.size() ; i++){
        if(m > a[i]) w -= (m - a[i]);
        if(w < 0) return false;
    }
    return w >= 0;
}

void Solve(){
    ll n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    ll l = 0, r = INT_MAX;
    while(r - l > 1){
        ll m = (l + r) >> 1;
        if(isPoss(a, m, x)) l = m;
        else r = m - 1;
    }
    if(isPoss(a, r, x)) cout << r;
    else cout << l;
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
