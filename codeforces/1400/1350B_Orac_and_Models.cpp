#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+5;
int dp[N];

void Solve(){
    int n;
    cin >> n;
    for(int i = 1 ; i <= n ; i++) dp[i] = 1;
    vector<int> v(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> v[i];
    for(int i = 1 ; i <= n ; i++){
        for(int j = 2 * i ; j <= n ; j += i){
            if(v[i] < v[j]){
                dp[j] = max(dp[j], dp[i]+1);
            }
        }
    }
    int mx = 0;
    for(int i = 1 ; i <= n ; i++){
        mx = max(mx, dp[i]);
    }
    cout << mx << '\n';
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
