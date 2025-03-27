#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, W;
    cin >> n >> W;
    vector<int> ans;
    ll s = 0, hlf = ((W+1)>>1);
    for(int i = 0 ; i < n ; i++) {
        int x;
        cin >> x;
        if(s + x <= W) {
            s += x;
            ans.emplace_back(i+1);
        } else if(hlf <= x && x <= W) {
            ans = {i+1};
            s = x;
        }
    }
    if(s >= hlf) {
        cout << ans.size() << '\n';
        for(int &i : ans) cout << i << ' ';
    } else {
        cout << -1;
    }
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
