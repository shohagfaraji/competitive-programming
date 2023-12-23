#include<bits/stdc++.h>
#define ll long long
#define int ll
#define full(x) x.begin(), x.end()
using namespace std;

int dp[7];

int f(vector<int>&a, vector<int>&b, vector<pair<int,int>>&v, int i, int c){
    if(i < 0) return 0;
    if(dp[i] != -1) return dp[i];
    int x = 0;
    auto [e, j] = v[i];
    if(c & 1) x = -b[j] + 1;
    else x = a[j] - 1;
    return dp[i] = x + f(a, b, v, i-1, c+1);
}

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int &i : a) cin >> i;
    vector<pair<int,int>> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        v[i] = {a[i]+b[i], i};
    }
    sort(full(v));
    memset(dp, -1, sizeof(dp));
    cout << f(a, b, v, n-1, 0);
}

signed main(){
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
