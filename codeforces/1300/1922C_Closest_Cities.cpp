#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    vector<ll> L(n+2);
    vector<ll> R(n+2);
    L[n] = R[1] = 1;
    ll l, r;
    for(int i = 1 ; i + 1 < n ; i++){
        l = a[i] - a[i-1];
        r = - a[i] + a[i+1];
        if(l < r){
            L[i+1] = 1;
            R[i+1] = r;
        } else {
            L[i+1] = l;
            R[i+1] = 1;
        }
    }
    for(int i = 2 ; i + 1 <= n ; i++)
        R[i] += R[i-1];
    for(int i = n - 1 ; i > 1 ; i--)
        L[i] += L[i+1];
    int q;
    cin >> q;
    while(q--){
        cin >> l >> r;
        if(l < r) cout << R[r-1] - R[l-1];
        else cout << L[r+1] - L[l+1];
        cout << '\n';
    }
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
