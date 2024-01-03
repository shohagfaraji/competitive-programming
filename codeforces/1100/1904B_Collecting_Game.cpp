#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<pair<int,int>> a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i].ff;
        a[i].ss = i;
    }
    sort(full(a));
    vector<ll> p(n+1, 0);
    for(int i = 1 ; i <= n ; i++)
        p[i] = p[i-1] + a[i-1].ff;
    vector<int> dp(n+1, 0), ans(n);
    ans[a[n-1].ss] = dp[n] = n-1;;
    for(int i = n-1 ; i ; i--){
        if(p[i] >= a[i].ff) dp[i] = dp[i+1];
        else dp[i] = i - 1;
        ans[a[i-1].ss] = dp[i];
    }
    for(int i = 0 ; i < n ; i++)
        cout << ans[i] << ' ';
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
