#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int u, v;
    set<pair<int,int>> s;
    vector<int> t[n+1];
    for(int i = 1 ; i < n ; i++) {
        cin >> u >> v;
        if(u > v) swap(u, v);
        s.insert({u, v});
        t[u].emplace_back(v);
        t[v].emplace_back(u);
    }
    vector<pair<int,int>> d;
    for(int i = 1 ; i <= n ; i++) {
        d.push_back({t[i].size(), i});
    }
    sort(full(d));
    int nd1, nd2, ans = 0;
    for(int i = d.size()-1 ; i >= 0 ; i--) {
        for(int j = i-1 ; j >= 0 ; j--) {
            nd1 = d[i].second;
            nd2 = d[j].second;
            if(nd1 > nd2) swap(nd1, nd2);
            if(s.find({nd1, nd2}) == s.end()) {
                ans = max(ans, d[i].first+d[j].first-1);
                break;
            } else {
                ans = max(ans, d[i].first+d[j].first-2);
            }
        }
    }
    cout << ans;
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
