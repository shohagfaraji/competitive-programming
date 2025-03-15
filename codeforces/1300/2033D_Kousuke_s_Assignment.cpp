#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n+1);
    vector<ll> ps(n+1);
    for(int i = 1 ; i <= n ; i++) {
        cin >> a[i];
        ps[i] = ps[i-1] + a[i];
    }
    map<ll,int> mp;
    mp[0] = 0;
    vector<int> lst(n+1);
    for(int i = 1 ; i <= n ; i++) {
        if(mp.find(ps[i]) == mp.end()) {
            lst[i] = -1;
        } else {
            lst[i] = mp[ps[i]];
        }
        mp[ps[i]] = i;
    }
    vector<int> dp(n+1, 0);
    for(int i = 1 ; i <= n ; i++) {
        dp[i] = max(dp[i], dp[i-1]);
        if(lst[i] != -1) {
            dp[i] = max(dp[i], dp[lst[i]]+1);
        }
    }
    cout << *max_element(dp.begin(), dp.end());
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
