#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll nC3(ll n){
    return n*(n-1)*(n-2)/6;
}
ll nC2(ll n){
    return n*(n-1)/2;
}

void Solve(){
    int n, m, x;
    cin >> n;
    vector<int> c(n+1, 0);
    m = n;
    while(m--){
        cin >> x;
        c[x]++;
    }
    ll ans = 0, k = 0;
    for(int i = 0 ; i <= n ; i++){
        ans += nC3(c[i]) + nC2(c[i]) * k;
        k += c[i];
    }
    cout << ans;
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
