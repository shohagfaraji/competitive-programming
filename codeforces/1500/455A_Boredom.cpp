#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll a[100002];
ll dp[100002];

ll sum(ll i){
    if(!i) return 0;
    if(i == 1) return a[i];
    if(dp[i] != -1) return dp[i];
    return dp[i] = max(sum(i - 1), sum(i - 2) + (i * a[i]));
}

void Solve(){
    memset(dp, -1, sizeof(dp));
    ll n, mx = -1;
    cin >> n;
    while(n--){
        ll x;
        cin >> x;
        a[x]++;
        mx = max(mx, x);
    }
    cout << sum(mx);
}

int main(){

    Solve();

    return 0;
}
