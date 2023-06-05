#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    vector<int> w(n + 1);
    for(int i = 1 ; i <= n ; i++){
        w[i] = w[i - 1] + (int)(s[i - 1] == 'W');
    }
    int ans = INT_MAX;
    for(int i = k ; i <= n ; i++){
        ans = min(ans, w[i] - w[i - k]);
    }
    cout << ans << '\n';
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
