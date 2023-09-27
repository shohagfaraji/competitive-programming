#include<bits/stdc++.h>
using namespace std;

const int N = 2e5+5;
int dp[N], n;

int jump(vector<int> &a, int i){
    if(i >= n) return 0;
    if(dp[i]) return dp[i];
    int ans = -1;
    return dp[i] = max(ans, jump(a, a[i] + i) + a[i]);
}

void Solve(){
    fill(dp, dp + n, 0);
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        ans = max(ans, jump(a, i));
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
